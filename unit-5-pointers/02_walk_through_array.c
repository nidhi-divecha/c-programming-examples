/*
   Unit 5: Pointers
   Program : Reads an array by moving a pointer
   Ideas   : pointer arithmetic, pointer and array
*/

#include <stdio.h>

int main(void)
{
    int steps[5] = {2500, 4000, 3200, 5100, 4700};
    int *p = steps;          /* points to steps[0] */
    int i, total = 0;

    for (i = 0; i < 5; i++)
    {
        printf("Day %d: %d steps\n", i + 1, *p);
        total = total + *p;
        p++;                 /* move to the next int */
    }

    printf("Total steps = %d\n", total);

    return 0;
}

/*
   Sample output
   -------------
   Day 1: 2500 steps
   Day 2: 4000 steps
   Day 3: 3200 steps
   Day 4: 5100 steps
   Day 5: 4700 steps
   Total steps = 19500

   Try this: Start from the last number and move back with p--.
*/
