/*
   Unit 4: Arrays and Strings
   Program : Checks if a word reads the same from both ends
   Ideas   : string, strlen, comparing characters
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char word[30];
    int start, end, same = 1;

    printf("Enter one word: ");
    scanf("%29s", word);            /* 29 letters + '\0' */

    start = 0;
    end = strlen(word) - 1;

    while (start < end)
    {
        if (word[start] != word[end])
            same = 0;

        start++;
        end--;
    }

    if (same == 1)
        printf("%s is a palindrome.\n", word);
    else
        printf("%s is not a palindrome.\n", word);

    return 0;
}

/*
   Sample output
   -------------
   Enter one word: madam
   madam is a palindrome.

   Try this: Make it work for Madam with a capital M.
*/
