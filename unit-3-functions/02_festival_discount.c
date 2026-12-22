/*
   Unit 3: Functions
   Program : Shows why call by value does not change the original
   Ideas   : call by value, call by reference
*/

#include <stdio.h>

void discountByValue(int price);
void discountByReference(int *price);

int main(void)
{
    int price = 1000;

    printf("Price at the start          = %d\n", price);

    discountByValue(price);          /* sends a copy */
    printf("After call by value         = %d\n", price);

    discountByReference(&price);     /* sends the address */
    printf("After call by reference     = %d\n", price);

    return 0;
}

void discountByValue(int price)
{
    price = price - 100;             /* changes only the copy */
    printf("Inside discountByValue      = %d\n", price);
}

void discountByReference(int *price)
{
    *price = *price - 100;           /* changes the original */
}

/*
   Sample output
   -------------
   Price at the start          = 1000
   Inside discountByValue      = 900
   After call by value         = 1000
   After call by reference     = 900

   Try this: Change the discount to Rs 250 and guess the output first.
*/
