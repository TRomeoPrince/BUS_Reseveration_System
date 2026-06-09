#include <stdio.h>
#include "seat_taking.h"
#include "bus.h"

void seatMenu() {
    int c;

    if (busCount == 0) {
        printf("No routes available at the moment.\n");
        return;
    }

    printf("\n--- Available Routes & Seats ---\n");
    for (int i = 0; i < busCount; i++) {
        printf("%d. %s (%d seats left)\n", i + 1, buses[i].route, buses[i].availableSeats);
    }

    printf("Select a route number: ");
    scanf("%d", &c);

    // Validate the user's input (converting 1-based choice to 0-based index)
    if (c >= 1 && c <= busCount) {
        printf("\nSelected Route Details:\n");
        printf("Route: %s\n", buses[c - 1].route);
        printf("Available Seats: %d\n", buses[c - 1].availableSeats);
    } else {
        printf("Invalid selection!\n");
    }
}