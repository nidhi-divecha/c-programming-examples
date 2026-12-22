/*
   Unit 1: Fundamentals of C
   Program : Finds the total bill for vada pav and tea
   Ideas   : variables, constants, expressions, scanf
*/

#include <stdio.h>

#define VADA_PAV_PRICE 20
#define TEA_PRICE      10

int main(void)
{
    int vadaPav, tea, total;

    printf("How many vada pav? ");
    scanf("%d", &vadaPav);

    printf("How many cups of tea? ");
    scanf("%d", &tea);

    /* * is done before +, so no brackets are needed here */
    total = vadaPav * VADA_PAV_PRICE + tea * TEA_PRICE;

    printf("Total bill = Rs %d\n", total);

    return 0;
}

/*
   Sample output
   -------------
   How many vada pav? 2
   How many cups of tea? 3
   Total bill = Rs 70

   Try this: Add samosa to the bill.
*/
