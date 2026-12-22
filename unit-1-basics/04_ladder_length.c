/*
   Unit 1: Fundamentals of C
   Program : Finds how long a ladder must be to reach a window
   Ideas   : built-in function sqrt, header file math.h, double
*/

#include <stdio.h>
#include <math.h>    /* needed for sqrt() */

int main(void)
{
    double distance, height, ladder;

    printf("Distance from the wall (m): ");
    scanf("%lf", &distance);

    printf("Height of the window (m): ");
    scanf("%lf", &height);

    ladder = sqrt(distance * distance + height * height);

    printf("Ladder length needed = %.2f m\n", ladder);

    return 0;
}

/*
   Sample output
   -------------
   Distance from the wall (m): 3
   Height of the window (m): 4
   Ladder length needed = 5.00 m

   Try this: Use pow() in place of multiplying a number by itself.
*/
