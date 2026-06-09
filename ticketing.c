#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 1. CONSTANTS
#define MAX_BUSES 50
#define MAX_TICKETS 100

// 2. DATA TEMPLATES (STRUCTURES)
typedef struct {
    char busName[50];       // Restored original string sizes
    char route[50];
    char terminal[50];
    char departureTime[10];
    float price;
    int totalSeats;
    int availableSeats;
} Bus;

typedef struct {
    int ticketNumber;
    char passengerName[50]; // Restored original string sizes
    char passengerPhone[15];
    char busName[50];
    char route[50];
    char departureTime[10];
    float pricePaid;
} Ticket;

// 3. GLOBAL DATA STORAGE (Removed 'extern' so it builds perfectly inside Coding C)
Bus buses[MAX_BUSES];
int busCount = 0;
Ticket tickets[MAX_TICKETS];
int ticketCount = 0;

// 4. BOOK TICKET FUNCTION
void bookTicket() {
    // Check if any buses have been added to the system yet
    if (busCount == 0) {
        printf("\nno available buses\n");
        return; 
    }

    // Display the schedules currently in the system
    printf("\n--- AVAILABLE BUS SCHEDULES ---\n");
    for (int i = 0; i < busCount; i++) {
        printf("[%d] %s | Route: %s | Time: %s | Seats Open: %d/%d | Price: %.2f UGX\n", 
               i + 1, buses[i].busName, buses[i].route, buses[i].departureTime,
               buses[i].availableSeats, buses[i].totalSeats, buses[i].price);
    }

    // Get user selection
    int choice;
    printf("\nEnter the ID number of the bus you want to book: ");
    if (scanf("%d", &choice) != 1) {
        printf("\nError: Invalid numeric input.\n");
        while (getchar() != '\n'); // Clear buffer
        return;
    }
    while (getchar() != '\n'); // Clear trailing newline from the bus ID selection
    
    int busIndex = choice - 1; // Align user input to 0-based array index

    // Bounds safety check
    if (busIndex < 0 || busIndex >= busCount) {
        printf("\nError: That bus ID number does not exist.\n");
        return;
    }

    // Point directly to the selected bus array slot
    Bus *selectedBus = &buses[busIndex];

    // Verify seat vacancies
    if (selectedBus->availableSeats <= 0) {
        printf("\nBooking Failed: This bus is already completely full!\n");
        return;
    }

    // Verify ticket database limits
    if (ticketCount >= MAX_TICKETS) {
        printf("\nError: System reservation database limits reached.\n");
        return;
    }

    // Point to the next blank ticket position
    Ticket *newTicket = &tickets[ticketCount];

    // Read passenger profile securely
    printf("\nEnter Passenger Full Name: ");
    scanf(" %49[^\n]", newTicket->passengerName); // Safe 49 char limit
    while (getchar() != '\n'); // Clear trailing newline

    printf("Enter Passenger Phone Number: ");
    scanf(" %14[^\n]", newTicket->passengerPhone); // Safe 14 char limit
    while (getchar() != '\n'); // Clear trailing newline

    // Map transaction variables automatically
    newTicket->ticketNumber = rand() % 90000 + 10000; // Safe 5-digit unique serial
    strcpy(newTicket->busName, selectedBus->busName);
    strcpy(newTicket->route, selectedBus->route);
    strcpy(newTicket->departureTime, selectedBus->departureTime);
    newTicket->pricePaid = selectedBus->price;

    // Execute state balance updates
    selectedBus->availableSeats--; 
    ticketCount++; 

    // Print operational receipt
    printf("\n=============================================\n");
    printf("         TICKET RESERVED SUCCESSFULLY        \n");
    printf("=============================================\n");
    printf("Ticket Serial ID : %d\n", newTicket->ticketNumber);
    printf("Passenger Name   : %s\n", newTicket->passengerName);
    printf("Phone Contact    : %s\n", newTicket->passengerPhone);
    printf("Bus Operator     : %s\n", newTicket->busName);
    printf("Route Corridor   : %s\n", newTicket->route);
    printf("Departure Time   : %s\n", newTicket->departureTime);
    printf("Total Cost Paid  : %.2f UGX\n", newTicket->pricePaid);
    printf("---------------------------------------------\n");
    printf("Please keep your 5-digit Serial ID safe!\n");
    printf("=============================================\n");
}

// 5. testing operation of the code
int main() {
    // Setting up one mock bus item to verify booking
    strcpy(buses[0].busName, "Horizon Coach");
    strcpy(buses[0].route, "Kampala - Mbarara");
    strcpy(buses[0].departureTime, "09:30 AM");
    buses[0].price = 35000.00;
    buses[0].totalSeats = 60;
    buses[0].availableSeats = 45;
    busCount = 1;

    // Run the booking sequence
    bookTicket();
    
    return 0;
}