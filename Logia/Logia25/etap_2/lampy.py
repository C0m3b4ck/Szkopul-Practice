a, b = input().split()
values = input().split()
a = int(a) # minimum
b = int(b) # maximum
on = 0
off = 0
is_on = False
for i in range (len(values)):
    values[i] = int(values[i])
    if (values[i] > b and is_on == True): # if exceedes max (need to turn off)
        is_on = False
        off = off + 1
    elif (values[i] < a and is_on == False): # if is below minimum (need to turn on)
        is_on = True
        on = on + 1
    
print(on, off) # OUTPUT    