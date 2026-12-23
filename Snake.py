from turtle import *

setup(600, 600)
title("The Snake")
bgcolor("#eef5e8")
tracer(0)
hideturtle()
shape("square")
shapesize(1.5)
penup()

snake = [(0, 0), (-30, 0), (-60, 0)]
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

draw()
done()
