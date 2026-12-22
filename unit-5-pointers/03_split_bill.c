/*
   Unit 5: Pointers
   Program : Gets two answers from one function
   Ideas   : pointers as function parameters
*/

#include <stdio.h>

void splitBill(int bill, int friends, int *each, int *left);

int main(void)
{
    int bill, friends, each, left;

    printf("Total bill: ");
    scanf("%d", &bill);

    printf("Number of friends: ");
    scanf("%d", &friends);

    if (friends <= 0)
    {
        printf("There must be at least 1 friend.\n");
        return 1;
    }

    splitBill(bill, friends, &each, &left);

    printf("Each friend pays Rs %d\n", each);
    printf("Rs %d is left to pay\n", left);

    return 0;
}

/* return can give only one value, so we use two pointers */
void splitBill(int bill, int friends, int *each, int *left)
{
    *each = bill / friends;
    *left = bill % friends;
}

/*
   Sample output
   -------------
   Total bill: 1000
   Number of friends: 3
   Each friend pays Rs 333
   Rs 1 is left to pay

   Try this: Also add a 5% service charge before splitting.
*/
