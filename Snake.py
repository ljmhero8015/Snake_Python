from turtle import *

STEP = 30
DELAY = 200

setup(600, 600)
title("The Snake")
bgcolor("#eef5e8")
tracer(0)
hideturtle()
shape("square")
shapesize(1.5)
penup()

grid = Turtle()
grid.hideturtle()
grid.color("#d5e5cf")

def draw_grid():
    for p in range(-270, 271, STEP):
        grid.penup()
        grid.goto(p, -270)
        grid.pendown()
        grid.goto(p, 270)
        grid.penup()
        grid.goto(-270, p)
        grid.pendown()
        grid.goto(270, p)
    grid.penup()

draw_grid()

snake = [(0, 0), (-STEP, 0), (-2*STEP, 0)]

def draw():
    clear()
    for i in range(len(snake)):
        goto(snake[i]);
        if i == 0:
            color("green")
        else:
            color("#55a630")
        stamp()
    update()

def move():
    x, y = snake[0]
    snake.insert(0, (x + STEP, y))
    snake.pop()
    draw()
    ontimer(move, DELAY)

draw()
ontimer(move, DELAY)
done()
