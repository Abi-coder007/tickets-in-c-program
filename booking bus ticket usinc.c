#include <stdio.h>
int main () {
    int busno,seats,available = 40,choice;
    do {
        printf("\n1.view seats\n2.Book Ticket\n3.Exit\n");
        printf("Enter choice:");
        scanf("%d",&choice);
        if (choice == 1) {
            printf("Bus No: 101\nAvailable seats:%d\n",available);
            }
            else if (choice == 2) {
                printf("Enter number of seats:");
                scanf("%d",&seats);
                if (seats <= available) {
                    available -= seats;
                    printf("Ticket booked successfully !\n");
                } else {
                    printf("Not enough seats available.\n");
                }
            }
            
        }while (choice != 3);
        
        return 0;
    }
    
    
/*

1.view seats
2.Book Ticket
3.Exit
Enter choice:1
Bus No: 101
Available seats:40

1.view seats
2.Book Ticket
3.Exit
Enter choice:2
Enter number of seats:30
Ticket booked successfully !

1.view seats
2.Book Ticket
3.Exit
Enter choice:2
Enter number of seats:10
Ticket booked successfully !

1.view seats
2.Book Ticket
3.Exit
Enter choice:2
Enter number of seats:1
Not enough seats available.
*/