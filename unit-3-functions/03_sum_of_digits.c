/*
   Unit 3: Functions
   Program : Adds the digits of a number using recursion
   Ideas   : recursive function, base condition
*/

#include <stdio.h>

int sumOfDigits(int n);

int main(void)
{
    int number;

    printf("Enter a positive number: ");
    scanf("%d", &number);

    printf("Sum of digits = %d\n", sumOfDigits(number));

    return 0;
}

int sumOfDigits(int n)
{
    if (n == 0)                              /* base condition: stop here */
        return 0;

    return n % 10 + sumOfDigits(n / 10);     /* last digit + the rest */
}

/*
   Sample output
   -------------
   Enter a positive number: 4825
   Sum of digits = 19

   Try this: Count the digits using recursion.
*/
