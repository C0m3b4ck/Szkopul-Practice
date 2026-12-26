import turtle as t
import math as m

def tarasy(number_arg):
    number_str = str(number_arg)
    number_str = list(number_str)
    odd = 0
    even = 0
    for i in range (1, (len(number_str) + 1), 1):
        tmp = number_arg // pow(10, (len(number_str) - i))
        number_arg = number_arg - (tmp * pow(10, (len(number_str) - i)))
        if (tmp % 2 != 0):
            odd = odd + 1
        else:
            even = even + 1
    t.left(180) # center turtle
    t.forward(300)
    t.right(90) # face up
    a = 300 / (even + 1) # float as even side, adjust with + 1 for triangle, 300 due to other half being uneven
    for i in range (even):
        t.forward(a)
        t.right(90)
        t.forward(a)
        t.left(90)
    t.right(45) # prepare for triangle
    t.forward((a * m.sqrt(2))) # 45 45 90 triangle adjustment
    t.right(90)
    a = 300 / (odd + 1)
    t.forward((a * m.sqrt(2))) # 45 45 90 triangle adjustment
    t.left(45)
    for i in range (odd):
        t.forward(a)
        t.right(90)
        t.forward(a)
        t.left(90)
    t.left(180)
    t.forward(300)
    t.hideturtle()
    t.done()
    
# MAIN - REMOVE FOR ACTUAL SOLUTION
#t.speed(0) # disallowed REMOVE BEFORE SUBMIT
#tarasy(2468) 
