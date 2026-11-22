#include "board.h"
#include <ncurses.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    initscr();
    start_color();
    cbreak();
    noecho();
    curs_set(0);
    initializeBoard();

    init_pair(3, COLOR_GREEN, COLOR_BLACK);
    init_pair(4, COLOR_WHITE, COLOR_BLACK);
    init_pair(5, COLOR_RED, COLOR_BLACK);


    const char *title[] = {
        "  ____  _   _    _    _  _______ ",
        " / ___|| \\ | |  / \\  | |/ / ____|",
        " \\___ \\|  \\| | / _ \\ | ' /|  _|  ",
        "  ___) | |\\  |/ ___ \\| . \\| |___ ",
        " |____/|_| \\_/_/   \\_\\_|\\_\\_____|"
    };
    int line = 5;
    int w = strlen(title[0]);
    int block = line + 5;
    int y = (LINES - block) / 2;
    attron(COLOR_PAIR(3) | A_BOLD);

    for(int i = 0; i < line; i++)
    {
        mvprintw(y + i, (COLS - w) / 2, "%s", title[i]);
    }
    attroff(COLOR_PAIR(3) | A_BOLD);

    const char *st = "Press space to start";
    const char *mv = "A,W,S,D to move";
    attron(COLOR_PAIR(4) | A_BOLD);
    mvprintw(y + line + 2, (COLS - strlen(st)) / 2, "%s", st);
    mvprintw(y + line + 4, (COLS - strlen(mv)) / 2, "%s", mv);
    refresh();

    int space;
    while((space = getch()) != ' ')
    {

    }
    clear();
    refresh();
    drawBoard();
    refresh();

    while(1)
    {
        int q = getch();
        if(q == 'q' || q == 'Q')
        {
            clear();

            const char *go = "GAME OVER";
            const char *exit = "Press any key to exit";
            int gy = LINES / 2;

            attron(COLOR_PAIR(5) | A_BOLD);
            mvprintw(gy - 1, (COLS - (int)strlen(go)) / 2, "%s", go);
            attroff(COLOR_PAIR(5) | A_BOLD);

            attron(COLOR_PAIR(4) | A_BOLD);
            mvprintw(gy + 1, (COLS - (int)strlen(exit)) / 2, "%s", exit);
            attroff(COLOR_PAIR(4) | A_BOLD);

            refresh();
            getch();
            break;
        }
    }

    endwin();
    return 0;
}

