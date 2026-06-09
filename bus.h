#ifndef BUS_H
#define BUS_H

#define MAX_BUSES 50

typedef struct {
    char  busName[50];
    char  route[50];
    char  terminal[50];
    char  departureTime[20];
    float price;
    int   totalSeats;
    int   availableSeats;
} Bus;

// Global array to store bus data across the application
extern Bus buses[MAX_BUSES];
extern int busCount;

// Function to set up initial data or load from files
void initializeBuses();

#endif