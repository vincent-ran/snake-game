/*
 * Author: vincent-ran
 * File: food.h
 * Purpose: Declares food-related data structures and
 * functions used by the game.
 */

#ifndef FOOD_H
#define FOOD_H

#include <stdbool.h>

#include "constants.h"
#include "snake.h"

typedef struct {
    Position position;
} Food;

void spawnFood(Food *food, Snake *snake);

Position getFoodPosition(Food *food);

bool checkFoodCollision(Food *food, Snake *snake);

void drawFood(Food *food);

#endif