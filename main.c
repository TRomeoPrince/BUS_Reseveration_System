#include <stdio.h>
#include "registration.h"
#include "feedback-module.h"
#include "ticketing.h"
#include "seat_taking.h"
#include "admin.h"

int main() {
    int ch;
    
    loadPassengers();
    initializeBuses();
    
    do {
        printf("\n1. Register"
               "\n2. Login"
               "\n3. Book"
               "\n4. Seats"
               "\n5. Feedback"
               "\n6. View Feedback"
               "\n7. Stats"
               "\n8. Admin"
               "\n0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        
        switch(ch) {
            case 1:
                registerPassenger();
                break;
            case 2:
                loginPassenger();
                break;
            case 3:
                bookTicket();
                break;
            case 4:
                seatMenu();
                break;
            case 5:
                submitFeedback();
                break;
            case 6:
                viewFeedback();
                break;
            case 7:
                feedbackStatistics();
                break;
            case 8:
                adminMenu();
                break;
            case 0:
                printf("Exiting system. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (ch != 0);
    
    return 0;
}