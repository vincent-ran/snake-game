/*
 * Author: 123arrowgirl
 * File: portal.c
 * Purpose: Implements portal generation, rendering,
 * portal detection, and teleportation mechanics.
 */

#include "portal.h"
#include <ncurses.h>
#include <stdlib.h>

static PortalPair curr;
static int initial(Position a, Position b)
{
    return (a.row == b.row && a.col == b.col);
}

void initializePortals()
{
    init_pair(6, COLOR_BLACK, COLOR_CYAN);
    init_pair(7, COLOR_BLACK, COLOR_MAGENTA);

    curr.portalA.row = rand() % BOARD_ROWS;
    curr.portalA.col = rand() % BOARD_COLS;

    do{
        curr.portalB.row = rand() % BOARD_ROWS;
        curr.portalB.col = rand() % BOARD_COLS;
    }while(initial(curr.portalA, curr.portalB));
}

void drawPortals()
{
    int theight = BOARD_ROWS * CELL_HEIGHT;
    int twidth = BOARD_COLS * CELL_WIDTH;
    int boardy = (LINES - theight) / 2;
    int boardx = (COLS - twidth) / 2;
    int mid = CELL_HEIGHT / 2;

    attron(COLOR_PAIR(6) | A_BOLD);
    for(int h = 0; h < CELL_HEIGHT; h++)
    {
        int y = boardy + (curr.portalA.row * CELL_HEIGHT) + h;
        int x = boardx + (curr.portalA.col * CELL_WIDTH);
        mvprintw(y, x, (h == mid) ? " A  " : "    ");
    }
    attroff(COLOR_PAIR(6) | A_BOLD);

    attron(COLOR_PAIR(7) | A_BOLD);
    for(int h = 0; h < CELL_HEIGHT; h++)
    {
        int y = boardy + (curr.portalB.row * CELL_HEIGHT) + h;
        int x = boardx + (curr.portalB.col * CELL_WIDTH);
        mvprintw(y, x, (h == mid) ? " B  " : "    ");
    }
    attroff(COLOR_PAIR(7) | A_BOLD);
}

int isPortal(Position p)
{
    if(initial(p, curr.portalA))
    {
        return 1;
    }
    if(initial(p, curr.portalB))
    {
        return 2;
    }

    return 0;
}

Position getPortalDestination(Position p)
{
    if(initial(p, curr.portalA))
    {
        return curr.portalB;
    }
    if(initial(p, curr.portalB))
    {
        return curr.portalA;
    }
    return p;
}
