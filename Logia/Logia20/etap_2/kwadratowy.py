import turtle as t

def rysuj_kwadrat(do_fill, a):
    if do_fill == True: 
        t.fillcolor('red')
        t.begin_fill()
        for i in range (4):
            t.forward(a)
            t.left(90)
        t.end_fill()
    else:
        for i in range (4):
            t.forward(a)
            t.left(90)   
    t.left(90)
    t.forward(a)
    t.right(90)

def rysuj_kolumne(litera, a):
    litera = ord(litera) - 97  # convert letter to int
    for i in range (26):
        if i == litera:
            rysuj_kwadrat(True, a)
        else:
            rysuj_kwadrat(False, a)
        if i == 12: # need to turn
            t.forward((2 * a))
            t.right(180)
    t.right(180) # prepare for next

def koduj(napis):
    napis = list(napis)
    a = 760 / (2 * len(napis)) # get width
    t.pu()
    t.right(180)
    t.forward(380) # center
    t.pd()
    t.left(180)
    for i in range (len(napis)): # for each letter - call column draw
        rysuj_kolumne(napis[i], a)
    t.hide()
    t.done()
# MAIN - REMOVE FOR ACTUAL SOLUTION
#t.speed(0) # REMOVE IN ACTUAL
#koduj("znadnilukrokodyle")
#t.done()