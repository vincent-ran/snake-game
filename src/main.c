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

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "snake.h"
#include "food.h"


/* Test of snake logic without graphics */
int main() {
    srand(time(NULL)); // ensures food is generated randomly
    bool gameOver = false;
    bool gameWon = false;

    // Init the snake and food
    Snake snake;
    Food food;

    initializeSnake(&snake);
    spawnFood(&food, &snake)

    /* Test win condition
    snake.length = 40;
    printf("Win: %s\n", checkWinCondition(&snake)?"true":"false");
    */

    /* Test food generation 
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
    while(!gameOver && !gameWon){

        int ch = getch();

        switch(ch) {
            case KEY_UP:
                setDirection(&snake, UP);
            case KEY_DOWN:
                setDirection(&snake, DOWN);
            case KEY_LEFT:
                setDirection(&snake, LEFT);
            case KEY_RIGHT:
                setDirection(&snake, RIGHT);
        }

        // Move snake one step
        moveSnake(&snake);
        
        // Check if food ate
        if(checkFoodCollision(&food, &snake)) {
            growSnake(&snake);
        }

        // Update game state
        gameOver = checkLoss(&snake);
        gameWon = checkWin(&snake);

        // Clear previous frame
        clear();

        // Draw game again
        drawBoard();
        drawFood(&food);s
        drawSnake(&snake);

        refresh();

        // Maintain constant movement speed
        napms(150);
    }
    */

    return 0;
}
