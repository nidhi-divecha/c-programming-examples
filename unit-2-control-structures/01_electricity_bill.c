/*
   Unit 2: Control Structures
   Program : Finds an electricity bill using slabs
   Ideas   : else-if ladder
*/

#include <stdio.h>

int main(void)
{
    int units;
    double bill;

    printf("Enter units used: ");
    scanf("%d", &units);

    /* These rates are only an example:
       first 100 units at Rs 4, next 200 at Rs 8, the rest at Rs 12 */
    if (units < 0)
    {
        printf("Units cannot be negative.\n");
        return 1;
    }
    else if (units <= 100)
        bill = units * 4.0;
    else if (units <= 300)
        bill = 100 * 4.0 + (units - 100) * 8.0;
    else
        bill = 100 * 4.0 + 200 * 8.0 + (units - 300) * 12.0;

    printf("Bill amount = Rs %.2f\n", bill);

    return 0;
}

/*
   Sample output
   -------------
   Enter units used: 250
   Bill amount = Rs 1600.00

   Try this: Add a fixed charge of Rs 100 to every bill.
*/
