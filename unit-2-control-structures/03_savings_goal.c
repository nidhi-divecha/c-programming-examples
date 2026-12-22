/*
   Unit 2: Control Structures
   Program : Counts the months needed to save for a phone
   Ideas   : while loop
*/

#include <stdio.h>

int main(void)
{
    int price, monthly, saved = 0, months = 0;

    printf("Price of the phone: ");
    scanf("%d", &price);

    printf("Savings per month: ");
    scanf("%d", &monthly);

    if (monthly <= 0)
    {
        printf("Savings per month must be more than 0.\n");
        return 1;
    }

    while (saved < price)
    {
        saved = saved + monthly;
        months++;
        printf("Month %d: Rs %d\n", months, saved);
    }

    printf("You can buy it after %d months.\n", months);

    return 0;
}

/*
   Sample output
   -------------
   Price of the phone: 15000
   Savings per month: 4000
   Month 1: Rs 4000
   Month 2: Rs 8000
   Month 3: Rs 12000
   Month 4: Rs 16000
   You can buy it after 4 months.

   Try this: Print the savings after every 2 months only.
*/
