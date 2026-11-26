/*
 * Author: 123arrowgirl
 * File: board.c
 * Purpose: Implements board initialization and
 * rendering of the snake pit grid.
 */

#include <ncurses.h>

#include "board.h"

void initializeBoard(void)
{
    init_pair(1, COLOR_GREEN, COLOR_GREEN);
    init_pair(2, COLOR_WHITE, COLOR_WHITE);
}

void drawBoard(void)
{
    int totalh = BOARD_ROWS * CELL_HEIGHT;
    int totalw = BOARD_COLS * CELL_WIDTH;

    int sx = (COLS - totalw) / 2;
    int sy = (LINES - totalh) / 2;

    for(int y = 0; y < BOARD_ROWS; y++)
    {
        for(int x = 0; x < BOARD_COLS; x++)
        {
            int pair = ((y + x) % 2 == 0) ? 1 : 2;
            attron(COLOR_PAIR(pair));
            for(int h = 0; h < CELL_HEIGHT; h++)
            {
                mvprintw(sy + (y * CELL_HEIGHT) + h, sx + (x * CELL_WIDTH), "    ");
            }
            attroff(COLOR_PAIR(pair));
        }
    }
}
