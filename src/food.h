#ifndef FOOD_H
#define FOOD_H

#include "constants.h"

typedef struct
{
    Position position;
} Food;

void spawnFood();

Position getFoodPosition();

void drawFood();

#endif