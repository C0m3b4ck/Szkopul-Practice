n,m = input().split() # n - liczba stacji, m - poczatkowa liczba
n = int(n)
m = int(m)
minimalna = m
maksymalna = m

for i in range (n): # nie uwzgledniaj chwilowych zmian pasazerow podczas postoju
    a,b = input().split()
    a = int(a) # a - wsiadajacy
    b = int(b) # b - wysiadajacy
    m = (m + a) - b
    #print(m) # debug
    if (m < minimalna):
        minimalna = m
    if (m > maksymalna):
        maksymalna = m
        
# wyjscie wlasciwe
print(str(minimalna) + " " + str(maksymalna))
