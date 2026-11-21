#ifndef CONSTANTS_H
#define CONSTANTS_H

#define BOARD_ROWS 20
#define BOARD_COLS 20

#define MAX_SNAKE_LENGTH 100

typedef struct
{
    int row;
    int col;
} Position;

typedef enum
{
    UP,
    DOWN,
    LEFT,
    RIGHT
} Direction;

#endif