/*
   Unit 4: Arrays and Strings
   Program : Finds the position of a book code in a list
   Ideas   : passing an array to a function, linear search
*/

#include <stdio.h>

int findBook(int codes[], int size, int wanted);

int main(void)
{
    int codes[6] = {105, 220, 312, 418, 507, 640};
    int wanted, position;

    printf("Enter the book code: ");
    scanf("%d", &wanted);

    position = findBook(codes, 6, wanted);

    if (position == -1)
        printf("This book is not on the shelf.\n");
    else
        printf("Found at position %d.\n", position + 1);

    return 0;
}

/* Gives the index of the book, or -1 if it is not there */
int findBook(int codes[], int size, int wanted)
{
    int i;

    for (i = 0; i < size; i++)
    {
        if (codes[i] == wanted)
            return i;
    }

    return -1;
}

/*
   Sample output
   -------------
   Enter the book code: 312
   Found at position 3.

   Try this: Ask for one more code if the book is not found.
*/
