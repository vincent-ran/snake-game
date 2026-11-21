#include <stdio.h>
#include "snake.h"

/* Test of snake logic without graphics */
int main() {
    // Init the snake
    Snake snake;
    initializeSnake(&snake);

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

    return 0;
}