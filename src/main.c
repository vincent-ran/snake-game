/*
 * Primary Author: vincent-ran
 * Secondary Author: 123arrowgirl
 * File: main.c
 * Purpose: Controls game initialization,
 * input handling, game-loop execution,
 * rendering, and win/loss state management.
 */

#include <ncurses.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <stdbool.h>

#include "board.h"
#include "snake.h"
#include "food.h"
#include "portal.h"

int main() {
    initscr();
    keypad(stdscr, TRUE);
    nodelay(stdscr, TRUE);
    start_color();
    cbreak();
    noecho();
    curs_set(0);

    initializeBoard();

    init_pair(3, COLOR_GREEN, COLOR_BLACK);
    init_pair(4, COLOR_WHITE, COLOR_BLACK);
    init_pair(5, COLOR_RED, COLOR_BLACK);

    srand(time(NULL));

    /*
     * ==========
     * Author: 123arrowgirl
     * TITLE SCREEN
     * ==========
     */

    const char *title[] = {
        "  ____  _   _    _    _  _______ ",
        " / ___|| \\ | |  / \\  | |/ / ____|",
        " \\___ \\|  \\| | / _ \\ | ' /|  _|  ",
        "  ___) | |\\  |/ ___ \\| . \\| |___ ",
        " |____/|_| \\_/_/   \\_\\_|\\_\\_____|"
    };
    int lineCount = 5;
    int titleWidth = strlen(title[0]);
    int totalHeight = lineCount + 5;
    
    int startY = (LINES - totalHeight) / 2;

    attron(COLOR_PAIR(3) | A_BOLD);

    for(int i = 0; i < lineCount; i++) {
        mvprintw(
            startY + i,
            (COLS - titleWidth) / 2,
            "%s",
            title[i]
        );
    }
    attroff(COLOR_PAIR(3) | A_BOLD);

    const char *startText = "Press space to start";

    const char *moveText = "W/A/S/D to move";

    attron(COLOR_PAIR(4) | A_BOLD);

    mvprintw(
        startY + lineCount + 2,
        (COLS - strlen(startText)) / 2,
        "%s",
        startText);

    mvprintw(startY + lineCount + 4,
        (COLS - strlen(moveText)) / 2,
        "%s",
        moveText);

    attroff(COLOR_PAIR(4) | A_BOLD);

    refresh();

    int ch;

    while((ch = getch()) != ' ')
    {
    }

    /*
     * ==========
     * Author: vincent-ran
     * GAME SETUP
     * ==========
     */

    clear();

    Snake snake;
    Food food;

    bool gameOver = false;
    bool gameWon = false;

    initializeSnake(&snake);
    initializeFood();
    initializePortals();

    spawnFood(&food, &snake);

    /*
     * ==========
     * Author: vincent-ran
     * GAME LOOP
     * ==========
     */

    while(!gameOver && !gameWon)
    {
        ch = getch();

        switch(ch)
        {
            case 'w':
            case 'W':
            case KEY_UP:
                setDirection(&snake, UP);
                break;

            case 's':
            case 'S':
            case KEY_DOWN:
                setDirection(&snake, DOWN);
                break;

            case 'a':
            case 'A':
            case KEY_LEFT:
                setDirection(&snake, LEFT);
                break;

            case 'd':
            case 'D':
            case KEY_RIGHT:
                setDirection(&snake, RIGHT);
                break;

            case 'q':
            case 'Q':
                gameOver = true;
                break;
        }

        moveSnake(&snake);

        /*
         * Food collision
         */

        if(checkFoodCollision(&food, &snake))
        {
            growSnake(&snake);
            spawnFood(&food, &snake);
        }

        /*
         * Portal collision
         */

        Position head = getHeadPosition(&snake);

        if(isPortal(head))
        {
            snake.body[0] =
                getPortalDestination(head);
        }

        /*
         * Game state
         */

        gameOver = checkLoss(&snake);

        gameWon = checkWin(&snake);

        /*
         * Render frame
         */

        clear();

        drawBoard();

        drawPortals();

        drawFood(&food);

        drawSnake(&snake);

        refresh();

        /*
         * Fixed movement timing
         */

        napms(150);
    }

    /*
     * ==========
     * Author: 123arrowgirl
     * END SCREEN
     * ==========
     */

    clear();

    if(gameWon)
    {
        attron(COLOR_PAIR(3) | A_BOLD);

        mvprintw(
            LINES / 2,
            (COLS - 7) / 2,
            "YOU WIN"
        );

        attroff(COLOR_PAIR(3) | A_BOLD);
    }
    else
    {
        attron(COLOR_PAIR(5) | A_BOLD);

        mvprintw(
            LINES / 2,
            (COLS - 9) / 2,
            "GAME OVER"
        );

        attroff(COLOR_PAIR(5) | A_BOLD);
    }

    mvprintw(
        (LINES / 2) + 2,
        (COLS - 21) / 2,
        "Press any key to exit"
    );

    refresh();

    nodelay(stdscr, FALSE);
    getch();

    endwin();

    return 0;
}