/*
   Unit 2: Control Structures
   Program : A small ATM menu that repeats until you exit
   Ideas   : switch, do while loop
*/

#include <stdio.h>

int main(void)
{
    int choice, amount, balance = 5000;

    do
    {
        printf("\n1. Balance  2. Withdraw  3. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Balance = Rs %d\n", balance);
                break;

            case 2:
                printf("Amount: ");
                scanf("%d", &amount);
                if (amount > 0 && amount <= balance)
                {
                    balance = balance - amount;
                    printf("Please take your cash.\n");
                }
                else
                    printf("This amount is not possible.\n");
                break;

            case 3:
                printf("Thank you!\n");
                break;

            default:
                printf("Please enter 1, 2 or 3.\n");
        }
    } while (choice != 3);

    return 0;
}

/*
   Sample output
   -------------
   1. Balance  2. Withdraw  3. Exit
   Your choice: 1
   Balance = Rs 5000

   1. Balance  2. Withdraw  3. Exit
   Your choice: 2
   Amount: 700
   Please take your cash.

   1. Balance  2. Withdraw  3. Exit
   Your choice: 1
   Balance = Rs 4300

   1. Balance  2. Withdraw  3. Exit
   Your choice: 3
   Thank you!

   Try this: Add an option to deposit money.
*/
