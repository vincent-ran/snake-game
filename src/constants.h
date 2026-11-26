/*
* Author: vincent-ran
* File: constants.h
* Purpose: Defines shared constants, data types,
* and directions used throughout the game.
*/

#ifndef CONSTANTS_H
#define CONSTANTS_H

#define BOARD_ROWS 20
#define BOARD_COLS 20

#define CELL_HEIGHT 2
#define CELL_WIDTH 4

#define MAX_SNAKE_LENGTH 100

typedef struct {
    int row;
    int col;
} Position;

typedef enum {
    UP,
    DOWN,
    LEFT,
    RIGHT
} Direction;

#endif