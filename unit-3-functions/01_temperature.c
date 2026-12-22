/*
   Unit 3: Functions
   Program : Changes Celsius to Fahrenheit using a function
   Ideas   : function prototype, call, definition, return value
*/

#include <stdio.h>

double toFahrenheit(double celsius);     /* function prototype */

int main(void)
{
    double c;

    printf("Temperature in Celsius: ");
    scanf("%lf", &c);

    printf("Temperature in Fahrenheit = %.1f\n", toFahrenheit(c));

    return 0;
}

/* function definition */
double toFahrenheit(double celsius)
{
    return celsius * 9 / 5 + 32;
}

/*
   Sample output
   -------------
   Temperature in Celsius: 37
   Temperature in Fahrenheit = 98.6

   Try this: Write one more function to change Fahrenheit to Celsius.
*/
