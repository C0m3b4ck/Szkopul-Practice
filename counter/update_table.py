#!/usr/bin/env python3
"""Regenerate the solved-exercises table in the repo README.

For every *.cpp in the repo (excluding this directory and .git):
  - memory:  peak RSS (KB) of a compiled+run attempt (stdin=/dev/null, 3s cap)
  - solved:  date of the last commit touching the file (git)
  - lines / characters / file size: measured from the file itself

Updates both README.md ("## Problems") and README_PL.md ("## Zadania") with:
  - an activity graph (commits per month, mermaid) at the top
  - the solved-exercises table

Usage:
  python3 counter/update_table.py            # print tables to stdout
  python3 counter/update_table.py --write    # update both READMEs
  python3 counter/update_table.py --no-run   # skip compile/run (memory column = "-")
"""

import concurrent.futures as cf
import hashlib
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
BUILD = os.path.join(HERE, "build")
# readme filename -> (solutions-section heading, polish?)
READMES = {
    "README.md": ("## Problems", False),
    "README_PL.md": ("## Zadania", True),
}
ACTIVITY_BEGIN = "<!-- ACTIVITY:BEGIN -->"
ACTIVITY_END = "<!-- ACTIVITY:END -->"
CXX = ["g++", "-O2", "-std=c++17", "-x", "c++"]
RUN_TIMEOUT = 3
COMPILE_TIMEOUT = 60


def find_sources():
    out = []
    for dirpath, dirnames, filenames in os.walk(ROOT):
        rel = os.path.relpath(dirpath, ROOT)
        if rel.split(os.sep)[0] in (".git", "counter", "build"):
            dirnames[:] = []
            continue
        dirnames[:] = [d for d in dirnames if d != ".git"]
        for f in filenames:
            if f.endswith(".cpp"):
                out.append(os.path.join(dirpath, f))
    return sorted(out)


def git_date(path):
    try:
        r = subprocess.run(
            ["git", "log", "-1", "--format=%cs", "--", path],
            cwd=ROOT, capture_output=True, text=True, timeout=10,
        )
        d = r.stdout.strip()
        return d if d else None
    except Exception:
        return None


def file_stats(path):
    with open(path, "rb") as fh:
        data = fh.read()
    try:
        text = data.decode("utf-8")
    except UnicodeDecodeError:
        text = data.decode("latin-1", errors="replace")
    lines = text.count("\n") + (0 if text.endswith("\n") or not text else 1)
    return lines, len(text), len(data)


def human_size(n):
    if n < 1024:
        return f"{n} B"
    if n < 1024 * 1024:
        return f"{n / 1024:.1f} KB"
    return f"{n / 1024 / 1024:.1f} MB"


_HELPER = [None]  # lazily built path to the peak-rss helper binary


def measure_memory(path):
    """Compile and run once with empty stdin; return peak RSS in KB or None."""
    os.makedirs(BUILD, exist_ok=True)
    src_hash = hashlib.sha1(open(path, "rb").read()).hexdigest()[:12]
    binary = os.path.join(BUILD, f"{os.path.basename(path)[:-4]}-{src_hash}")
    if not os.path.exists(binary):
        try:
            r = subprocess.run(
                CXX + [path, "-o", binary],
                capture_output=True, timeout=COMPILE_TIMEOUT,
            )
        except subprocess.TimeoutExpired:
            return None
        if r.returncode != 0:
            return None
    return _run_peak_rss(binary, _HELPER[0])


# Tiny helper: fork+exec a program, SIGALRM-kill it after N seconds, print the
# child's peak RSS (KiB). Must be a minimal static binary: a fork() from this
# (Python) process would record the interpreter's ~12 MB RSS as the "peak".
PEAK_RSS_HELPER = r"""
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/resource.h>
#include <sys/wait.h>
#include <unistd.h>
static pid_t child;
/* child is its own session/group leader (setsid), so -child kills the whole
   group: the program plus anything it forked */
static void onalrm(int s) { (void)s; kill(-child, SIGKILL); }
int main(int argc, char **argv) {
    if (argc < 3) return 2;
    child = fork();
    if (child == 0) {
        setsid();  /* own process group, so the timeout can kill any forked kids */
        int devnull = open("/dev/null", O_RDWR);
        dup2(devnull, 0); dup2(devnull, 1); dup2(devnull, 2);
        execv(argv[2], argv + 2);
        _exit(127);
    }
    struct sigaction sa = {0};
    sa.sa_handler = onalrm;
    sa.sa_flags = SA_RESTART;  /* keep wait4 from returning EINTR */
    sigaction(SIGALRM, &sa, NULL);
    alarm(atoi(argv[1]));
    int status;
    struct rusage ru;
    memset(&ru, 0, sizeof ru);
    pid_t w;
    do { w = wait4(child, &status, 0, &ru); } while (w == -1 && errno == EINTR);
    if (w != child) return 1;
    printf("%ld\n", ru.ru_maxrss);
    return 0;
}
"""


def peak_rss_helper():
    os.makedirs(BUILD, exist_ok=True)
    h = hashlib.sha1(PEAK_RSS_HELPER.encode()).hexdigest()[:12]
    helper = os.path.join(BUILD, f"peak_rss-{h}")
    if not os.path.exists(helper):
        src = os.path.join(BUILD, f"peak_rss-{h}.c")
        with open(src, "w") as fh:
            fh.write(PEAK_RSS_HELPER)
        r = subprocess.run(
            ["g++", "-O2", "-static", "-x", "c++", src, "-o", helper],
            capture_output=True, timeout=COMPILE_TIMEOUT,
        )
        if r.returncode != 0:
            raise RuntimeError("failed to build peak-rss helper:\n" + r.stderr.decode())
    return helper


def _run_peak_rss(binary, helper):
    """Run binary with empty stdin (killed after RUN_TIMEOUT); peak RSS in KiB."""
    try:
        r = subprocess.run(
            [helper, str(RUN_TIMEOUT), binary],
            capture_output=True, text=True, timeout=RUN_TIMEOUT + 5,
        )
    except subprocess.TimeoutExpired:
        return None
    try:
        return int(r.stdout.strip())
    except ValueError:
        return None


def collect(run=True):
    sources = find_sources()
    _HELPER[0] = peak_rss_helper()
    with cf.ThreadPoolExecutor(max_workers=os.cpu_count()) as ex:
        mems = list(ex.map(measure_memory, sources)) if run else [None] * len(sources)
        dates = list(ex.map(git_date, sources))
    rows = []
    for path, mem, date in zip(sources, mems, dates):
        lines, chars, size = file_stats(path)
        rows.append({
            "file": os.path.relpath(path, ROOT), "mem": mem, "date": date,
            "lines": lines, "chars": chars, "size": size,
        })
    rows.sort(key=lambda r: (r["date"] or "0000-00-00", r["file"]), reverse=True)
    return rows


def render(rows, pl):
    if pl:
        intro = ("Rozwiązania posortowane od najnowszego. "
                 "Wygeneruj ponownie: `python3 counter/update_table.py --write`.")
        header = ("| Plik | Pamięć (szczyt RSS) | Rozwiązano | Linii | Znaków | Rozmiar pliku |")
        sep = "|------|---------------------|-------------|-------|---------|--------------|"
        unsolved = "niezacommitowane"
    else:
        intro = ("Solutions sorted by most recently solved. "
                 "Regenerate with `python3 counter/update_table.py --write`.")
        header = "| File | Memory (peak RSS) | Solved | Lines | Characters | File size |"
        sep = "|------|-------------------|--------|-------|------------|-----------|"
        unsolved = "uncommitted"
    out = [intro, "", header, sep]
    for r in rows:
        out.append("| `{}` | {} | {} | {} | {:,} | {} |".format(
            r["file"],
            f"{r['mem']} KB" if r["mem"] is not None else "-",
            r["date"] or unsolved,
            r["lines"], r["chars"], human_size(r["size"]),
        ))
    return "\n".join(out)


def collect_activity():
    """Return [(YYYY-MM, commit_count)] from the first commit to now, gap-filled."""
    r = subprocess.run(
        ["git", "log", "--format=%cs", "--no-merges"],
        cwd=ROOT, capture_output=True, text=True, timeout=30,
    )
    counts = {}
    for line in r.stdout.splitlines():
        if line:
            ym = line[:7]
            counts[ym] = counts.get(ym, 0) + 1
    if not counts:
        return []
    months = sorted(counts)
    y, m = int(months[0][:4]), int(months[0][5:7])
    ey, em = int(months[-1][:4]), int(months[-1][5:7])
    out = []
    while (y, m) <= (ey, em):
        key = f"{y:04d}-{m:02d}"
        out.append((key, counts.get(key, 0)))
        m += 1
        if m == 13:
            y, m = y + 1, 1
    return out


def render_activity(activity, pl):
    if pl:
        title = "Aktywność: commity na miesiąc"
        ylabel = "Commity"
        note = "<!--Aktualizowane przez counter/update_table.py-->"
    else:
        title = "Activity: commits per month"
        ylabel = "Commits"
        note = "<!--Updated by counter/update_table.py-->"
    labels = ", ".join(f'"{ym}"' for ym, _ in activity)
    bars = ", ".join(str(n) for _, n in activity)
    ymax = max(n for _, n in activity) if activity else 0
    return "\n".join([
        ACTIVITY_BEGIN,
        "### " + title,
        "",
        "```mermaid",
        "xychart-beta",
        f'    title "{title}"',
        f"    x-axis [{labels}]",
        f'    y-axis "{ylabel}" 0 --> {ymax}',
        f"    bar [{bars}]",
        "```",
        "",
        note,
        ACTIVITY_END,
    ])


def replace_section(text, heading, content, what):
    m = re.search(re.escape(heading) + r"[^\S\n]*$", text, re.M)
    if not m:
        sys.exit(f"could not find {what} section '{heading}'")
    rest = text[m.end():]
    end = re.search(r"^## ", rest, re.M)
    if not end:
        sys.exit(f"'{heading}' section has no following '## ' heading")
    return text[:m.end()] + "\n\n" + content + "\n\n" + rest[end.start():]


def insert_activity(text, block):
    """Replace existing marker block, or insert before the first '## ' heading."""
    if ACTIVITY_BEGIN in text and ACTIVITY_END in text:
        pat = re.compile(
            re.escape(ACTIVITY_BEGIN) + r".*?" + re.escape(ACTIVITY_END), re.S)
        return pat.sub(lambda _: block, text, count=1)
    m = re.search(r"^## ", text, re.M)
    if not m:
        sys.exit("no '## ' heading found to insert activity block before")
    return text[:m.start()] + block + "\n\n" + text[m.start():]


def write_readme(name, heading, pl, table, activity):
    path = os.path.join(ROOT, name)
    with open(path, encoding="utf-8") as fh:
        text = fh.read()
    text = insert_activity(text, render_activity(activity, pl))
    text = replace_section(text, heading, render(table, pl), name)
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(text)
    print(f"updated {path}")


def main():
    run = "--no-run" not in sys.argv
    rows = collect(run=run)
    activity = collect_activity()
    if "--write" in sys.argv:
        for name, (heading, pl) in READMES.items():
            write_readme(name, heading, pl, rows, activity)
    else:
        for name, (heading, pl) in READMES.items():
            print(f"--- {name} ---")
            print(render_activity(activity, pl))
            print()
            print(render(rows, pl))
            print()


if __name__ == "__main__":
    main()