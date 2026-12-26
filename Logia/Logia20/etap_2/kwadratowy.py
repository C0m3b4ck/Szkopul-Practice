import turtle as t

def koduj(napis):
    a = 760 / (2 * len(napis)) # get width
    t.pu()
    t.forward(380) # center
    t.pd()
    t.right(180)
    # for each letter - call column draw

# MAIN - REMOVE FOR ACTUAL SOLUTION
koduj(abcdmwxyz)
t.done()