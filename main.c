#include <stdio.h>
#include "feedback-module.h"

void registrationMenu()
{
    printf("\n[Registration/Login Module]\n");
}

void adminMenu()
{
    printf("\n[Bus Admin Management Module]\n");
}

void searchMenu()
{
    printf("\n[Search & Seat Checking Module]\n");
}

void bookingMenu()
{
    printf("\n[Ticket Booking Module]\n");
}

void ticketMenu()
{
    printf("\n[Cancel/View Ticket Module]\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n=====================================\n");
        printf("      BUS RESERVATION SYSTEM\n");
        printf("=====================================\n");
        printf("1. Registration/Login\n");
        printf("2. Bus Admin Management\n");
        printf("3. Search & Seat Checking\n");
        printf("4. Ticket Booking\n");
        printf("5. Cancel/View Ticket\n");
        printf("6. Submit Feedback\n");
        printf("7. View Feedback\n");
        printf("8. View Feedback Statistics\n");
        printf("9. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                registrationMenu();
                break;

            case 2:
                adminMenu();
                break;

            case 3:
                searchMenu();
                break;

            case 4:
                bookingMenu();
                break;

            case 5:
                ticketMenu();
                break;

            case 6:
                submitFeedback();
                break;

            case 7:
                viewFeedback();
                break;

            case 8:
                feedbackStatistics();
                break;

            case 9:
                printf("\nThank you for using our system.\n");
                break;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(choice != 9);

    return 0;
}
