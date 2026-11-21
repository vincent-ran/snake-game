#ifndef SNAKE_H
#define SNAKE_H

#include <stdbool.h>
#include "constants.h"

typedef struct {
    Position body[MAX_SNAKE_LENGTH];

    int length;

    Direction direction;
} Snake;

void initializeSnake(Snake *snake);

void moveSnake(Snake *snake);

void growSnake(Snake *snake);

void setDirection(Snake *snake, Direction newDirection);

Position getHeadPosition(Snake *snake);

bool checkSelfCollision(Snake *snake);

#endif