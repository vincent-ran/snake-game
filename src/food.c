/*
 * Author: vincent-ran
 * File: food.c
 * Purpose: Implements food spawning, food collision
 * detection, and food rendering functionality.
 */

#include <stdlib.h>
#include "food.h"

/*
    Private helper to check if food spawned on snake.
*/
 static bool overlapsSnake(Food *food, Snake *snake) {
    for(int i = 0; i < snake->length; i++) {
        if(
            snake->body[i].row ==
            food->position.row
            &&
            snake->body[i].col ==
            food->position.col
        )
        {return true;}
    }

    return false;
}

/*
    Spawn food on the grid.
*/
void spawnFood(Food *food, Snake *snake) {
    do {
        food->position.row = rand() % BOARD_ROWS;
        food->position.col = rand() % BOARD_COLS;
    }
    // If the food overlaps the snake, try again
    while(overlapsSnake(food,snake));
}

/*
    Returns the food's position.
*/
Position getFoodPosition(Food *food) {
    return food->position;
}

/*
    Check whether the snake's head has collided with the food.
*/
bool checkFoodCollision(Food *food, Snake *snake) {
    Position head = getHeadPosition(snake);
    return (head.row == food->position.row && head.col == food->position.col);
}

/*
    Render food on the board. 
*/
void drawFood(Food *food) {

}
