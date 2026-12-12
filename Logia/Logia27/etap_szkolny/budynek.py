import turtle as t
DLUGOSC = 15 # const dla bezpieczenstwa

def kwadrat():
    t.fillcolor("red")
    t.begin_fill()
    for i in range (4):
        t.forward(DLUGOSC)
        t.left(90)
    t.end_fill()
    
    t.left(90)
    t.forward(DLUGOSC)
    t.right(90)
    
def rysuj_2():
    kwadrat()
    kwadrat()
    
def rysuj_4():
    for i in range (4):
        kwadrat()
        
def rysuj_8():
    for i in range (8):
        kwadrat()
        
def rysuj_16():
    for i in range (16):
        kwadrat()

def budynek(ile):
    reszta = ile // 16 # ile razy 16
    ile = ile - (reszta * 16)
    for i in range (reszta):
        rysuj_16()
        t.right(90)
        t.forward(DLUGOSC * 16)
        t.left(90)
        t.forward(DLUGOSC)
    reszta = ile // 8
    ile = ile - (reszta * 8)
    for i in range (reszta):
        rysuj_8()
        t.right(90)
        t.forward(DLUGOSC * 8)
        t.left(90)
        t.forward(DLUGOSC)
    reszta = ile // 4
    ile = ile - (reszta * 4)
    for i in range (reszta):
        rysuj_4()
        t.right(90)
        t.forward(DLUGOSC * 4)
        t.left(90)
        t.forward(DLUGOSC)
    reszta = ile // 2
    ile = ile - (reszta * 2)
    for i in range (reszta):
        rysuj_2()
        t.right(90)
        t.forward(DLUGOSC * 2)
        t.left(90)
        t.forward(DLUGOSC)
    if (ile > 0): # jesli 1 zostal
        kwadrat()
    t.hideturtle()