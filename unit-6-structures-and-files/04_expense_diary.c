/*
   Unit 6: Structures and File Handling
   Program : Saves expenses in a file and reads them back
   Ideas   : fopen, fprintf, fscanf, fclose
*/

#include <stdio.h>

int main(void)
{
    FILE *fp;
    char item[20];
    int i, amount, total = 0;

    fp = fopen("expenses.txt", "w");         /* w = write a new file */
    if (fp == NULL)
    {
        printf("The file could not be opened.\n");
        return 1;
    }

    for (i = 1; i <= 3; i++)
    {
        printf("Item and amount %d: ", i);
        scanf("%19s %d", item, &amount);
        fprintf(fp, "%s %d\n", item, amount);
    }
    fclose(fp);

    fp = fopen("expenses.txt", "r");         /* r = read the file */
    if (fp == NULL)
    {
        printf("The file could not be opened.\n");
        return 1;
    }

    printf("\nFrom the file:\n");
    while (fscanf(fp, "%19s %d", item, &amount) == 2)
    {
        printf("%-10s Rs %d\n", item, amount);
        total = total + amount;
    }
    fclose(fp);

    printf("Total = Rs %d\n", total);

    return 0;
}

/*
   Sample output
   -------------
   Item and amount 1: Bus 30
   Item and amount 2: Lunch 80
   Item and amount 3: Printout 15

   From the file:
   Bus        Rs 30
   Lunch      Rs 80
   Printout   Rs 15
   Total = Rs 125

   Try this: Open the file with "a" to keep the old expenses.
*/
