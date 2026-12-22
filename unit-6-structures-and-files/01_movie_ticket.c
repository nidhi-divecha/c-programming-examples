/*
   Unit 6: Structures and File Handling
   Program : Keeps all details of a ticket together
   Ideas   : structure declaration, initialization, dot operator
*/

#include <stdio.h>

struct Ticket
{
    char movie[30];
    int seats;
    double price;
};

int main(void)
{
    struct Ticket t = {"Space Journey", 3, 180.0};

    printf("Movie : %s\n", t.movie);
    printf("Seats : %d\n", t.seats);
    printf("Total : Rs %.2f\n", t.seats * t.price);

    return 0;
}

/*
   Sample output
   -------------
   Movie : Space Journey
   Seats : 3
   Total : Rs 540.00

   Try this: Add the show time to the structure.
*/
