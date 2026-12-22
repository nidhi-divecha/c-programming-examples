/*
   Unit 3: Functions
   Program : Counts visitors with a static variable
   Ideas   : scope, auto and static storage classes
*/

#include <stdio.h>

void visitorEnters(void);

int main(void)
{
    visitorEnters();
    visitorEnters();
    visitorEnters();

    return 0;
}

void visitorEnters(void)
{
    int normal = 0;             /* auto: starts again from 0 in every call */
    static int total = 0;       /* static: remembers its old value */

    normal++;
    total++;

    printf("normal = %d, static total = %d\n", normal, total);
}

/*
   Sample output
   -------------
   normal = 1, static total = 1
   normal = 1, static total = 2
   normal = 1, static total = 3

   Try this: Remove the word static and see what happens.
*/
