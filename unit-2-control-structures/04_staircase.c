/*
   Unit 2: Control Structures
   Program : Draws a staircase with stars
   Ideas   : nested for loops
*/

#include <stdio.h>

int main(void)
{
    int steps, row, star;

    printf("How many steps? ");
    scanf("%d", &steps);

    for (row = 1; row <= steps; row++)          /* one row for each step */
    {
        for (star = 1; star <= row; star++)     /* stars in this row */
            printf("* ");

        printf("\n");
    }

    return 0;
}

/*
   Sample output
   -------------
   How many steps? 5
   *
   * *
   * * *
   * * * *
   * * * * *

   Try this: Draw the staircase upside down.
*/
