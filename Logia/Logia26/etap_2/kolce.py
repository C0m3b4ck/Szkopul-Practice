import turtle as t
import math as m
a = 15
asq = (a * (m.sqrt(3)))

def vertical_line():
    t.forward((4*a))

def short_line():
    t.forward(asq)

def triangle(is_even):
    t.fillcolor('lightblue')
    t.begin_fill()
    t.forward(a)
    if (is_even == False):
        t.right(90)
        short_line()
        t.right(150)
        t.forward((2 *a))
        t.right(120)
        t.forward(a)
    else:
        t.left(90)
        short_line()
        t.left(150)
        t.forward((2 * a))
        t.left(120)
        t.forward(a)
    t.end_fill()

def draw_branch(triangle_num):
    t.forward(a)
    for j in range (1, (triangle_num + 1), 1):
        if (j % 2 == 1):
            triangle(False)
        else:
            triangle(True)
    t.forward(a)
    t.right(180)
    for j in range ((triangle_num + 2)):
        t.forward(a)

def branches(digit_arg):
    t.left(60)
    draw_branch(digit_arg)
    t.left(60) # pos corrected here, not in draw_branch
    draw_branch(digit_arg)
    t.right(120)
    vertical_line()

# === ACTUAL FUNCTION WITH REQUIRED NAME ===
def kolce(liczba):
    liczba = list(liczba)
    t.left(90) # fix so that prints branch at the center of the screen
    vertical_line()
    for i in range (len(liczba)):
        digit = int(liczba[i])
        branches(digit)

# === TEST CALL (NOT IN ACTUAL SOLUTION) ===
#arg = input()
#kolce(arg)
#t.hide()
#t.done()