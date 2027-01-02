#!/usr/bin/env python3
"""Regenerate the solved-exercises table in the repo README.

For every *.cpp in the repo (excluding this directory and .git):
  - memory:  peak RSS (KB) of a compiled+run attempt (stdin=/dev/null, 3s cap)
  - solved:  date of the last commit touching the file (git)
  - lines / characters / file size: measured from the file itself

Usage:
  python3 counter/update_table.py            # print table to stdout
  python3 counter/update_table.py --write    # replace "## Problems" section in README.md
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
README = os.path.join(ROOT, "README.md")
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


def render(rows):
    out = [
        "Solutions sorted by most recently solved. "
        "Regenerate with `python3 counter/update_table.py --write`.",
        "",
        "| File | Memory (peak RSS) | Solved | Lines | Characters | File size |",
        "|------|-------------------|--------|-------|------------|-----------|",
    ]
    for r in rows:
        out.append("| `{}` | {} | {} | {} | {:,} | {} |".format(
            r["file"],
            f"{r['mem']} KB" if r["mem"] is not None else "-",
            r["date"] or "uncommitted",
            r["lines"], r["chars"], human_size(r["size"]),
        ))
    return "\n".join(out)


def write_readme(table):
    with open(README, encoding="utf-8") as fh:
        text = fh.read()
    m = re.search(r"^## Problems[^\S\n]*$", text, re.M)
    if not m:
        sys.exit("could not find '## Problems' section in README.md")
    rest = text[m.end():]
    end = re.search(r"^## ", rest, re.M)
    if not end:
        sys.exit("'## Problems' section has no following '## ' heading")
    new = text[:m.end()] + "\n\n" + table + "\n\n" + rest[end.start():]
    with open(README, "w", encoding="utf-8") as fh:
        fh.write(new)
    print(f"updated {README}")


def main():
    run = "--no-run" not in sys.argv
    rows = collect(run=run)
    table = render(rows)
    if "--write" in sys.argv:
        write_readme(table)
    else:
        print(table)


if __name__ == "__main__":
    main()