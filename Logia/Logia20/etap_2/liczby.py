def ile(lista_liczb):
    counter = 0
    for i in range (len(lista_liczb)):
        multiplied = 1
        added = 0
        number_str = str(lista_liczb[i])
        for j in range (len(number_str)):
            tmp = ord(number_str[j]) - ord('0')
            if (tmp == 0): # don't waste time on numbers like 1000000, as sum is always greater than 0
                multiplied = 0
                added = 1
                break
            else:
                multiplied = multiplied * tmp
                added = added + tmp
        if (multiplied == added):
            counter = counter + 1
    return counter

# MAIN - REMOVE IN ACTUAL
#print(ile([321, 152, 2141, 4211]))