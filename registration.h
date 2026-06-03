#ifndef REGISTRATION_H
#define REGISTRATION_H

// Structure to store passenger details
struct Passenger {
    char name[50];
    char phone[20];
    char username[30];
    char password[30];
};

// Function prototypes
void registerPassenger();
int loginPassenger();
void savePassengers();
void loadPassengers();

#endif
