/*
* DEVELOPMENT TEST FILE
*
* Purpose: Used for troubleshooting and verifying
* individual game components during development.
* This file is not part of the final game executable.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "snake.h"
#include "food.h"


/* Test of snake logic without graphics */
int main() {
    srand(time(NULL)); // ensures food is generated randomly
    bool gameOver = false;
    bool gameWon = false;

    // Init the snake and food
    Snake snake;
    Food food;

    initializeSnake(&snake);
    spawnFood(&food, &snake)

    /* Test win condition
    snake.length = 40;
    printf("Win: %s\n", checkWinCondition(&snake)?"true":"false");
    */

    /* Test food generation 
    spawnFood(&food,&snake);
    printf("Food: %d %d\n", food.position.row, food.position.col);
    */

    /* Test growth
    food.position = getHeadPosition(&snake);
    printf("Food: %d %d\n", food.position.row, food.position.col);
    if(checkFoodCollision(&food, &snake)) {
        printf("Food eaten!\n");
        growSnake(&snake);
        printf("Length: %d\n", snake.length);
    }
    */

    /* Test wall collision
    printf("Collision: %s\n", checkWallCollision(&snake)?"true":"false");
    snake.body[0].row = -1;
    printf("Collision: %s\n", checkWallCollision(&snake)?"true":"false");
    */

    /* Test movement and growth
    // Print its original state
    printf("Length: %d\n", snake.length);
    Position head = getHeadPosition(&snake);
    printf("Head: %d %d\n", head.row, head.col);

    // Move snake and print new state
    moveSnake(&snake);
    head = getHeadPosition(&snake);
    printf("After Move: %d %d\n", head.row, head.col);

    // Simulate snake growing by eating food and print state
    growSnake(&snake);
    printf("Length After Growth: %d\n", snake.length);
    */

    // GAMEPLAY LOOP
    /*
    while(!gameOver && !gameWon){

        int ch = getch();

        switch(ch) {
            case KEY_UP:
                setDirection(&snake, UP);
            case KEY_DOWN:
                setDirection(&snake, DOWN);
            case KEY_LEFT:
                setDirection(&snake, LEFT);
            case KEY_RIGHT:
                setDirection(&snake, RIGHT);
        }

        // Move snake one step
        moveSnake(&snake);
        
        // Check if food ate
        if(checkFoodCollision(&food, &snake)) {
            growSnake(&snake);
        }

        // Update game state
        gameOver = checkLoss(&snake);
        gameWon = checkWin(&snake);

        // Clear previous frame
        clear();

        // Draw game again
        drawBoard();
        drawFood(&food);s
        drawSnake(&snake);

        refresh();

        // Maintain constant movement speed
        napms(150);
    }
    */

    return 0;
}