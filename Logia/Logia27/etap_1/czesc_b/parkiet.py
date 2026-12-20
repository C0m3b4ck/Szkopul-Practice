import turtle as t

def parkiet():
	t.pd() # tutaj funkcje polaczone aby narysowac pelna
	szesciokat_zewnetrzny()
	t.left(60)
	t.pu()
	t.forward(25)
	t.right(60)
	t.pd()
	szesciokat_wewnetrzny()
	t.right(60) # begin orange triangles
	t.pu()
	t.forward(25)
	t.left(240)
	for i in range (3):
		trojkat()
	t.left(180)
	for i in range(3):
		trojkat_odwrot()
	t.right(60)
	for i in range(3):
		trojkat()
	t.pu() # finished - move into position
	t.left(60)
	t.forward(25)
	t.right(60)
	t.forward(25)
	t.left(60)

def szesciokat_zewnetrzny():
	t.pd()
	t.fillcolor("olive")
	t.begin_fill()
	for i in range (6):
		t.forward(50)
		t.left(60)
	t.end_fill()
		
def szesciokat_wewnetrzny():
	t.pd()
	t.fillcolor("yellow")
	t.begin_fill()
	for i in range (6):
		t.forward(25)
		t.left(60)
	t.end_fill()
	
def trojkat():
	t.pd()
	t.fillcolor("orange")
	t.begin_fill()
	for i in range(3):
		t.forward(25)
		t.right(120)
	t.end_fill()
	t.right(60) # start pos set to top)
	t.forward(25)
	t.left(60)
	
def trojkat_odwrot():
	t.pd()
	t.fillcolor("orange")
	t.begin_fill()
	for i in range(3):
		t.forward(25)
		t.left(120)
	t.end_fill()
	t.forward(25) # start pos set to top)

hexagon_nums = [4,5,6,7,6,5,4] # main begins
for i in range(7): # 7 rows of hexagons
	for j in range(hexagon_nums[i]):
		pelna_figura()
	return_ammount = (hexagon_nums[i] + 1) * 25 # all changed to multiples of 25
	t.left(120)
	t.forward((hexagon_nums[i] * 25) + 50) # going up
	t.left(60)
	t.forward((hexagon_nums[i] + hexagon_nums[i] - 1) * 25) # returning to start of line (can change) # 200 for 4
	t.left(60)
	t.forward(100) # correct position on start of line (going down) - needs to be lower after 4th row # is 100 for rows 1-4 (0,1,2,3), 125 for rows 5-7 (4,5,6)
	if (i >= 3):
		t.forward(25)
	t.left(120)
	if (i >= 3): # the rows after row number 4 need to "fold under" - later starting pos
		if (i == 3):
			t.forward(75)
		elif (i == 5): # 5
			t.forward(((i - 1) * 25) - 25)
		else:
			t.forward((i - 1) * 25)
t.hideturtle()
t.done()
