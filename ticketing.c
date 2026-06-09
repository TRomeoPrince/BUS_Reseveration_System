#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ticketing.h"
#include "bus.h"

#define MAX_TICKETS 100

typedef struct {
    int   ticketNumber;
    char  passengerName[50];
    char  passengerPhone[20];
    char  busName[50];
    char  route[50];
    char  departureTime[20];
    float pricePaid;
} Ticket;

// Data Storage
Bus buses[MAX_BUSES];
int busCount = 0;
Ticket tickets[MAX_TICKETS];
int ticketCount = 0;

void initializeBuses() {
    // Bus 1 Initialization
    strcpy(buses[0].busName, "Horizon Coach");
    strcpy(buses[0].route, "Kampala-Mbarara");
    strcpy(buses[0].terminal, "Kampala");
    strcpy(buses[0].departureTime, "09:30");
    buses[0].price = 35000;
    buses[0].totalSeats = 60;
    buses[0].availableSeats = 45;

    // Bus 2 Initialization
    strcpy(buses[1].busName, "Global Bus");
    strcpy(buses[1].route, "Kampala-Jinja");
    strcpy(buses[1].terminal, "Old Taxi Park");
    strcpy(buses[1].departureTime, "08:00");
    buses[1].price = 15000;
    buses[1].totalSeats = 50;
    buses[1].availableSeats = 30;

    busCount = 2;
}

void bookTicket() {
    if (busCount == 0) {
        printf("\nError: No buses available for booking.\n");
        return;
    }

    if (ticketCount >= MAX_TICKETS) {
        printf("\nError: Ticket database full.\n");
        return;
    }

    // Display Available Buses
    printf("\n--- Available Buses ---\n");
    for (int i = 0; i < busCount; i++) {
        printf("%d. %-15s | %-20s | Price: %.2f | Seats: %d\n", 
               i + 1, buses[i].busName, buses[i].route, buses[i].price, buses[i].availableSeats);
    }

    int c;
    printf("\nSelect Bus Number to Book: ");
    scanf("%d", &c);

    // Validate Choice
    if (c < 1 || c > busCount) {
        printf("Invalid choice.\n");
        return;
    }

    Bus *b = &buses[c - 1];

    if (b->availableSeats <= 0) {
        printf("Sorry, this bus is already full.\n");
        return;
    }

    // Process Booking
    Ticket *t = &tickets[ticketCount];

    printf("Enter Passenger Name: ");
    scanf(" %49[^\n]", t->passengerName);

    printf("Enter Phone Number: ");
    scanf(" %19[^\n]", t->passengerPhone);

    // Map Bus Data to Ticket
    t->ticketNumber = 10000 + ticketCount;
    strcpy(t->busName, b->busName);
    strcpy(t->route, b->route);
    strcpy(t->departureTime, b->departureTime);
    t->pricePaid = b->price;

    // Update Counts
    b->availableSeats--;
    ticketCount++;

    printf("\n--- Booking Successful! ---\n");
    printf("Ticket ID: %d\n", t->ticketNumber);
    printf("Route: %s\n", t->route);
}