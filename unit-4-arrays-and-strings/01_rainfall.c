/*
   Unit 4: Arrays and Strings
   Program : Finds the average rainfall and counts the heavy days
   Ideas   : 1-dimensional array, for loop
*/

#include <stdio.h>

#define DAYS 5

int main(void)
{
    int rain[DAYS];
    int i, total = 0, heavyDays = 0;
    double average;

    for (i = 0; i < DAYS; i++)
    {
        printf("Rain on day %d (mm): ", i + 1);
        scanf("%d", &rain[i]);
        total = total + rain[i];
    }

    average = total / 5.0;      /* 5.0 keeps the decimal part */

    for (i = 0; i < DAYS; i++)
    {
        if (rain[i] > average)
            heavyDays++;
    }

    printf("Average rain = %.1f mm\n", average);
    printf("Days above average = %d\n", heavyDays);

    return 0;
}

/*
   Sample output
   -------------
   Rain on day 1 (mm): 12
   Rain on day 2 (mm): 0
   Rain on day 3 (mm): 45
   Rain on day 4 (mm): 30
   Rain on day 5 (mm): 8
   Average rain = 19.0 mm
   Days above average = 2

   Try this: Also find how many days had no rain.
*/
