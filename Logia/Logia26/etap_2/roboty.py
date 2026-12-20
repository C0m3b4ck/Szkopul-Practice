old_str_raw = input()
old_str = list(old_str_raw) # make a list due to immutable python strings
new_str = list(old_str_raw)
compare_str = ""
cycles = 0

for i in range (len(old_str)): # fill compare string with Cs
    compare_str = compare_str + "c"

compare_str = list(compare_str) # convert into list

while (old_str != compare_str):
    for i in range ((len(old_str) - 1)): # for all characters
        if (old_str[i] == 'c' and old_str[(i+1)] == 'x'):
            new_str[(i+1)] = 'c'
        elif (old_str[i] == 'x' and old_str[(i+1)] == 'c'):
            new_str[i] = 'c'
    cycles = cycles + 1
    old_str = list(new_str) # update old str
    

print(cycles) # out-of-loop output