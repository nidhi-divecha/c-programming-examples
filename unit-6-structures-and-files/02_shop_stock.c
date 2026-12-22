/*
   Unit 6: Structures and File Handling
   Program : Finds the items that are running low
   Ideas   : array of structures, structure and function
*/

#include <stdio.h>

struct Item
{
    char name[20];
    int quantity;
    double price;
};

void showItem(struct Item it);

int main(void)
{
    struct Item shop[4] = {
        {"Notebook", 40, 50.0},
        {"Pen",       8, 10.0},
        {"Eraser",    3,  5.0},
        {"Ruler",    15, 20.0}
    };
    int i;

    printf("Items to order again:\n");

    for (i = 0; i < 4; i++)
    {
        if (shop[i].quantity < 10)
            showItem(shop[i]);
    }

    return 0;
}

void showItem(struct Item it)
{
    printf("%-10s only %d left\n", it.name, it.quantity);
}

/*
   Sample output
   -------------
   Items to order again:
   Pen        only 8 left
   Eraser     only 3 left

   Try this: Also print the total value of all items.
*/
