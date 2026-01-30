import nupmy as np
import pygame

class Snake:
    def __init__(self):
        self.body = [(5,5),(4,5),(3,5)] # the head is (5,5)
        self.direction = (1,0)
        self.grow = False