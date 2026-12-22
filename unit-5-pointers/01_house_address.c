/*
   Unit 5: Pointers
   Program : Changes a variable through its address
   Ideas   : pointer declaration, & and * operators
*/

#include <stdio.h>

int main(void)
{
    int people = 4;          /* the house: it holds a value */
    int *address = &people;  /* the pointer: it holds the address */

    printf("people    = %d\n", people);
    printf("*address  = %d\n", *address);

    *address = 6;            /* go to that address and change the value */

    printf("people now = %d\n", people);

    if (address == &people)
        printf("The pointer still holds the address of people.\n");

    return 0;
}

/*
   Sample output
   -------------
   people    = 4
   *address  = 4
   people now = 6
   The pointer still holds the address of people.

   Try this: Print the address too, using %p. It can be different each time.
*/
