def ile_jedynek(num_arg):
    ile_razy = 0
    while (num_arg >= 1):
        ile_razy = ile_razy + int(num_arg % 2)
        num_arg = num_arg / 2
    return int(ile_razy)

# main
a, b = input().split()
a = int(a)
b = int(b)
# make erastotenes sieve
primes = [2] + list(range(3, b, 2))    # immediately skip all even numbers except 2
# --> prune primes
chk = 0 # start from element 1 to avoid overwriting 3
for i in range ((len(primes) - 1)): # saves one loop by skipping last element 
    j = (chk + 1)
    while (j < len(primes)):
        if (primes[j] % primes[chk] == 0):
            primes.remove(primes[j])
        j = j + 1

    chk = chk + 1 # check next element (after 3 it is 5, then 7 etc)
    if (chk >= len(primes)): # skip unnecessary loops
        break
# --> check which two numbers have the largest ammount of 1s
# make array with that info
ones = []
for i in range (len(primes)):
    ones.append(ile_jedynek(primes[i]))

print(ones) # debug
print(primes) # debug, see pruned primes

largest_ones = 0
largest_mul = 0

for j in range ((len(primes) - 1)):
    for k in range (len(primes) - 1):
        mul = primes[j] * primes[k]
        if (mul <= b and mul >= a): # if not larger than b or smaller than a
            one_count = ones[j] + ones[k]
            if (one_count > largest_ones):
                largest_ones = one_count
                largest_mul = mul
            elif (one_count == largest_ones):
                if (mul > largest_mul):
                    largest_mul = mul
            
            if (mul == 1982):
                print("FOUND 1982 ", ones) # debug
print(largest_mul, " ", largest_ones)