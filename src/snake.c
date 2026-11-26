/*
 * Main Author: vincent-ran
 * File: snake.c
 * Purpose: Implements snake initialization,
 * movement, growth, rendering, position tracking,
 * and collision detection logic.
 */

#include "snake.h"

/*
    Initializes the snake at the center of the board.
    The snake begins at length 3 and moves right by default.
*/
void initializeSnake(Snake *snake) {

    init_pair(8, COLOR_BLACK, COLOR_YELLOW);
    init_pair(9, COLOR_BLUE, COLOR_BLUE);
    // Assignment requires an initial snake length of 3.
    snake->length = 3;
    snake->direction = RIGHT;

    // Compute the center of the board so the starting
    // position adjusts automatically if dimensions change.
    int startRow = BOARD_ROWS / 2;
    int startCol = BOARD_COLS / 2;

    // Store the snake as an array where body[0] is always the head.
    // The remaining indices represent body segments in order.
    snake->body[0] = (Position){startRow, startCol};
    snake->body[1] = (Position){startRow, startCol - 1};
    snake->body[2] = (Position){startRow, startCol - 2};
}

/*
    Returns the current position of the snake's head.
*/
Position getHeadPosition(Snake *snake) {
    return snake->body[0];
}

/*
    Updates the snake's direction while preventing reversal.
*/
void setDirection(Snake *snake, Direction newDirection) {
    if (snake->direction == UP && newDirection == DOWN)
        return;

    if (snake->direction == DOWN && newDirection == UP)
        return;

    if (snake->direction == LEFT && newDirection == RIGHT)
        return;

    if (snake->direction == RIGHT && newDirection == LEFT)
        return;

    snake->direction = newDirection;
}

/*
    Moves the snake by one cell in its current direction.
*/
void moveSnake(Snake *snake) {
    // Move body from tail to head so that each segment takes
    // position previously occupied by the segment in front of it.
    for (int i = snake->length - 1; i > 0; i--) {
        snake->body[i] = snake->body[i - 1];
    }

    // Update the head position
    switch (snake->direction) {
        case UP:
            snake->body[0].row--;
            break;

        case DOWN:
            snake->body[0].row++;
            break;

        case LEFT:
            snake->body[0].col--;
            break;

        case RIGHT:
            snake->body[0].col++;
            break;
    }
}

/*
    Increase the snake's length by one segment.
*/
void growSnake(Snake *snake) {
    // Ensure snake cannot go beyond allocated array size.
    if (snake->length < MAX_SNAKE_LENGTH) {
        snake->body[snake->length] =
            snake->body[snake->length - 1];

        snake->length++;
    }
}

/*
    Check whether the snake's head has collided with the rest of its body.
*/
bool checkSelfCollision(Snake *snake) {
    Position head = getHeadPosition(snake);

    for(int i = 1; i < snake->length; i++) {
        if(head.row == snake->body[i].row && head.col == snake->body[i].col) {
            return true;
        }
    }

    return false;
}

/*
    Check whether the snake's head has collided with the bounds of th pit.
*/
bool checkWallCollision(Snake *snake) {
    Position head = getHeadPosition(snake);

    return (
        head.row < 0 ||
        head.row >= BOARD_ROWS ||
        head.col < 0 ||
        head.col >= BOARD_COLS
    );
}

/*
    Check whether the snake has made a collision to end game.
*/
bool checkLoss(Snake *snake) {
    return checkSelfCollision(snake) || checkWallCollision(snake);
}

/*
    Check whether the snake is half the perimeter len for a win.
*/
bool checkWin(Snake *snake) {
    int pitPerimeter = 2 * (BOARD_ROWS + BOARD_COLS);

    return snake->length >= pitPerimeter / 2;
}

/*
    Author: 123arrowgirl
    Render snake on the board. 
*/
void drawSnake(Snake *snake)
{
    int theight = BOARD_ROWS * CELL_HEIGHT;
    int twidth = BOARD_COLS * CELL_WIDTH;
    int boardy = (LINES - theight) / 2;
    int boardx = (COLS - twidth) / 2;
    int mid = CELL_HEIGHT / 2;

    for(int i = snake->length - 1; i >= 0; i--)
    {
        Position s = snake->body[i];

        if(s.row < 0 || s.row >= BOARD_ROWS || s.col < 0 || s.col >= BOARD_COLS)
        {
            continue;
        }

        int ishead = (i == 0);
        int pair = ishead ? 8 : 9;

        attron(COLOR_PAIR(pair) | A_BOLD);
        for(int h = 0; h < CELL_HEIGHT; h++)
        {
            int y = boardy + (s.row * CELL_HEIGHT) + h;
            int x = boardx + (s.col * CELL_WIDTH);

            if(ishead && h == mid)
            {
                mvprintw(y, x, "    ");
            }
            else
            {
                mvprintw(y, x, "    ");
            }
        }
        attroff(COLOR_PAIR(pair) | A_BOLD);
    }
}
