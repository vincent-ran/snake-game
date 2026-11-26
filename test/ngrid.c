/*
* DEVELOPMENT TEST FILE
*
* Purpose: Used for troubleshooting and verifying
* individual game components during development.
* This file is not part of the final game executable.
*/

#include <ncurses.h>
#include <stdlib.h>
#include "constants.h"

int main()
{

    initscr();
    start_color();
    cbreak();
    noecho();

    init_pair(1, COLOR_GREEN, COLOR_GREEN);
    init_pair(2, COLOR_WHITE, COLOR_WHITE);
    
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
            for(int hh = 0; hh < CELL_HEIGHT; hh++)
            {
                mvprintw(sy + (y * CELL_HEIGHT) + hh, sx + (x * CELL_WIDTH), "    ");
            }
            attroff(COLOR_PAIR(pair));
        }
    }

    refresh();
    getch();
    endwin();
    return 0;
}