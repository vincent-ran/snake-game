/*
 * Author: 123arrowgirl
 * File: board.c
 * Purpose: Implements board initialization and
 * rendering of the snake pit grid.
 */

#include "board.h"
#include <ncurses.h>

void initializeBoard(void)
{
    init_pair(1, COLOR_GREEN, COLOR_GREEN);
    init_pair(2, COLOR_WHITE, COLOR_WHITE);
}

void drawBoard(void)
{
    int totalh = BOARD_ROWS * SQUARE_H;
    int totalw = BOARD_COLS * SQUARE_W;

    int sx = (COLS - totalw) / 2;
    int sy = (LINES - totalh) / 2;

    for(int y = 0; y < BOARD_ROWS; y++)
    {
        for(int x = 0; x < BOARD_COLS; x++)
        {
            int pair = ((y + x) % 2 == 0) ? 1 : 2;
            attron(COLOR_PAIR(pair));
            for(int h = 0; h < SQUARE_H; h++)
            {
                mvprintw(sy + (y * SQUARE_H) + h, sx + (x * SQUARE_W), "    ");
            }
            attroff(COLOR_PAIR(pair));
        }
    }
}
