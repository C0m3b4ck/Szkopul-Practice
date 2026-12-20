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
primes = list(range(3, b, 2)) # immediately skip all even numbers
print(primes) # debug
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

