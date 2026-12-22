/*
   Unit 1: Fundamentals of C
   Program : Changes minutes into hours and minutes
   Ideas   : integer division, modulus operator %
*/

#include <stdio.h>

int main(void)
{
    int totalMinutes, hours, minutes;

    printf("Enter the length of the movie in minutes: ");
    scanf("%d", &totalMinutes);

    hours   = totalMinutes / 60;   /* full hours */
    minutes = totalMinutes % 60;   /* what is left over */

    printf("The movie is %d hours and %d minutes long.\n", hours, minutes);

    return 0;
}

/*
   Sample output
   -------------
   Enter the length of the movie in minutes: 135
   The movie is 2 hours and 15 minutes long.

   Try this: Change seconds into hours, minutes and seconds.
*/
