g = int(input()) # minimal depth
holes = input().split() # list of holes
holes = list(holes)
for i in range (len(holes)): # convert to int
    holes[i] = int(holes[i])
holes.sort() # ascending sort now that converted to integers
counter = 0
if (holes[0] > g): # if smallest hole is larger than minimum - fill all with this value
    i = 0
    tmp = holes[0] - g # precompute
    while (holes[i] == holes[0]): # for every such hole (until breaks when larger, since sorted)
        counter = counter + tmp
        i = i + 1
else: # normal check if there are elements less than g
    i = 0
    while (holes[i] < g):
        counter = counter + (g - holes[i])
        i = i + 1
print(counter) 