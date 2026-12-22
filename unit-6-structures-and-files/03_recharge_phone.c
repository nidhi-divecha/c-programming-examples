/*
   Unit 6: Structures and File Handling
   Program : Updates a balance using a pointer to a structure
   Ideas   : pointer to structure, arrow operator ->
*/

#include <stdio.h>

struct Phone
{
    char owner[20];
    double balance;
};

void recharge(struct Phone *p, double amount);

int main(void)
{
    struct Phone myPhone = {"Asha", 25.50};
    double amount;

    printf("Recharge amount: ");
    scanf("%lf", &amount);

    recharge(&myPhone, amount);

    printf("%s, your balance is Rs %.2f\n", myPhone.owner, myPhone.balance);

    return 0;
}

void recharge(struct Phone *p, double amount)
{
    p->balance = p->balance + amount;    /* same as (*p).balance */
}

/*
   Sample output
   -------------
   Recharge amount: 199
   Asha, your balance is Rs 224.50

   Try this: Do not allow a recharge below Rs 10.
*/
