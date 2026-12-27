# Przykladowe, bledne rozwiazanie: zawsze wypisuje te sama choinke i odczytuje 0.
# Pokazuje tylko, jak wczytywac dane w obu uruchomieniach.
role = input().strip()
if role == "encoder":
    x = int(input())
    print("  *")
    print(" ***")
    print("*****")
    print(" | |")
else:
    h = int(input())
    for _ in range(h):
        row = input()
    print(0)
