n = int(input())

def przechodz(pole, wariant, x):
    if pole == 0:
        return x + 7 if wariant == 0 else x * 2
    if pole == 1:
        return x - 4 if wariant == 0 else x + 12
    if pole == 2:
        return x * 2 if wariant == 0 else x - 9
    if pole == 3:
        return x + 5 if wariant == 0 else x * 2
    if pole == 4:
        return x - 8 if wariant == 0 else x + 15

naj = 10**9 # na poczatku ogromna liczba
# w sumie 32 razy
for a in (0, 1):
    for b in (0, 1):
        for c in (0, 1):
            for d in (0, 1):
                for e in (0, 1):
                    x = n
                    x = przechodz(0, a, x)
                    x = przechodz(1, b, x)
                    x = przechodz(2, c, x)
                    x = przechodz(3, d, x)
                    x = przechodz(4, e, x)
                    naj = min(naj, abs(x - 2026)) # najmniejsza odleglosc to najlepsza

print(naj)
