#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "snake.h"
#include "food.h"


/* Test of snake logic without graphics */
int main() {
    srand(time(NULL)); // ensures food is generated randomly

    // Init the snake
    Snake snake;
    initializeSnake(&snake);

    /* Test win condition
    snake.length = 40;
    printf("Win: %s\n", checkWinCondition(&snake)?"true":"false");
    */
    
    /* Test food generation 
    Food food;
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
    while(!gameOver){

        int ch = getch();

        switch(ch) {
            case KEY_UP:
                setDirection(&snake, UP)
            case KEY_DOWN:
                setDirection(&snake, DOWN)
            case KEY_UP:
                setDirection(&snake, LEFT)
            case KEY_UP:
                setDirection(&snake, RIGHT)
        }

        moveSnake(&snake);
        
        if(checkFoodCollision(&food, &snake)) {
            growSnake(&snake);
        }

        gameOver = checkLossCondition(&snake);

        // Draw board
        // Draw food at an interval
        // Draw snake

        // Control game speed
    }
    */

    return 0;
}