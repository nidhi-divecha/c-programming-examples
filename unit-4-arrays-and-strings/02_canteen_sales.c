/*
   Unit 4: Arrays and Strings
   Program : Adds the sales of each item from a table
   Ideas   : 2-dimensional array, nested loops
*/

#include <stdio.h>

#define ITEMS 3
#define DAYS  4

int main(void)
{
    /* one row for each item, one column for each day */
    int sales[ITEMS][DAYS] = {
        {40, 35, 50, 45},
        {20, 25, 15, 30},
        {10, 12,  8, 14}
    };
    int item, day, total;

    for (item = 0; item < ITEMS; item++)
    {
        total = 0;

        for (day = 0; day < DAYS; day++)
        {
            printf("%4d", sales[item][day]);
            total = total + sales[item][day];
        }

        printf("   Total of item %d = %d\n", item + 1, total);
    }

    return 0;
}

/*
   Sample output
   -------------
     40  35  50  45   Total of item 1 = 170
     20  25  15  30   Total of item 2 = 90
     10  12   8  14   Total of item 3 = 44

   Try this: Also find the total sales of each day.
*/
