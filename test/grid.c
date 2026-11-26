/*
* DEVELOPMENT TEST FILE
*
* Purpose: Used for troubleshooting and verifying
* individual game components during development.
* This file is not part of the final game executable.
*/

#include <stdio.h>

int main()
{
    int rows = 20;
    int cols = 20;

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            if((i + j) % 2 == 0)
            {
                printf("\033[42m  \033[0m");
            }
            else
            {
                printf("\033[47m  \033[0m");
            }
        }
        printf("\n");
    }

    return 0;
}