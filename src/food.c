/*
 * Main Author: vincent-ran
 * File: food.c
 * Purpose: Implements food spawning, rendering,
 * and food collision detection functionality.
 */

#include <stdlib.h>
#include "food.h"

void initializeFood() {
    init_pair(10, COLOR_RED, COLOR_RED);
}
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
    Author: 123arrowgirl
    Render food on the board. 
*/
void drawFood(Food *food) {

    int row = food->position.row;
    int col = food->position.col;
    if(row < 0 || row >= BOARD_ROWS || col < 0 || col >= BOARD_COLS)
    {
        return;
    }

    int theight = BOARD_ROWS * CELL_HEIGHT;
    int twidth = BOARD_COLS * CELL_WIDTH;
    int boardy = (LINES - theight) / 2;
    int boardx = (COLS - twidth) / 2;
    int mid = CELL_HEIGHT / 2;

    int y = boardy + (row * CELL_HEIGHT) + mid;
    int x = boardx + (col * CELL_WIDTH);

    attron(COLOR_PAIR(10));
    mvprintw(y-1,x, "    ");
    mvprintw(y, x, "    ");
    attroff(COLOR_PAIR(10));
}
