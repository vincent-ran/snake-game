/*
* Author: vincent-ran
* File: snake.h
* Purpose: Declares the Snake data structure and
 * related movement, growth, rendering, and
 * collision-detection functions.
*/

#ifndef SNAKE_H
#define SNAKE_H

#include <stdbool.h>
#include <ncurses.h>
#include "constants.h"

typedef struct {
    Position body[MAX_SNAKE_LENGTH];
    int length;
    Direction direction;
} Snake;

void initializeSnake(Snake *snake);

Position getHeadPosition(Snake *snake);

void setDirection(Snake *snake, Direction newDirection);

void moveSnake(Snake *snake);

void growSnake(Snake *snake);

bool checkSelfCollision(Snake *snake);

bool checkWallCollision(Snake *snake);

bool checkLoss(Snake *snake);

bool checkWin(Snake *snake);

void drawSnake(Snake *snake);

#endif