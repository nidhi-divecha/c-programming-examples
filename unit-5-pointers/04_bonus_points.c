/*
   Unit 5: Pointers
   Program : Adds bonus points to every score in an array
   Ideas   : pointer to an array in a function
*/

#include <stdio.h>

void addBonus(int *score, int size, int bonus);

int main(void)
{
    int score[4] = {45, 60, 38, 72};
    int i;

    addBonus(score, 4, 5);      /* the array name gives its address */

    printf("Scores after bonus:");
    for (i = 0; i < 4; i++)
        printf(" %d", score[i]);
    printf("\n");

    return 0;
}

void addBonus(int *score, int size, int bonus)
{
    int i;

    for (i = 0; i < size; i++)
        *(score + i) = *(score + i) + bonus;
}

/*
   Sample output
   -------------
   Scores after bonus: 50 65 43 77

   Try this: Give the bonus only to scores below 50.
*/
