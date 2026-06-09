#include <stdio.h>
#include <string.h>
#include "admin.h"
#include "bus.h"

void addBus() {
    if (busCount >= MAX_BUSES) {
        printf("Error: Maximum bus capacity reached.\n");
        return;
    }

    Bus *b = &buses[busCount];

    printf("Bus Name: ");
    scanf(" %49[^\n]", b->busName);

    printf("Route: ");
    scanf(" %49[^\n]", b->route);

    printf("Terminal: ");
    scanf(" %49[^\n]", b->terminal);

    printf("Departure Time: ");
    scanf(" %19[^\n]", b->departureTime);

    printf("Ticket Price: ");
    scanf("%f", &b->price);

    printf("Total Seats: ");
    scanf("%d", &b->totalSeats);

    // Initialize available seats to match total seats
    b->availableSeats = b->totalSeats;
    
    busCount++;
    printf("Bus added successfully!\n");
}

void viewBusesAdmin() {
    if (busCount == 0) {
        printf("No buses available to display.\n");
        return;
    }

    printf("\n--- Bus List ---\n");
    for (int i = 0; i < busCount; i++) {
        printf("Bus: %s | Route: %s\n", buses[i].busName, buses[i].route);
    }
}

void adminMenu() {
    int c;
    
    do {
        printf("\n--- Admin Menu ---\n");
        printf("1. Add Bus\n");
        printf("2. View Buses\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &c);

        if (c == 1) {
            addBus();
        } else if (c == 2) {
            viewBusesAdmin();
        } else if (c != 0) {
            printf("Invalid choice! Please try again.\n");
        }
    } while (c != 0);
}