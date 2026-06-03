#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "registration.h"

#define MAX_PASSENGERS 100

// Global array and counter
struct Passenger passengers[MAX_PASSENGERS];
int passengerCount = 0;

void registerPassenger() {
    if(passengerCount >= MAX_PASSENGERS) {
        printf("Registration limit reached.\n");
        return;
    }

    struct Passenger p;
    printf("\nEnter Name: ");
    scanf(" %[^\n]", p.name);
    printf("Enter Phone: ");
    scanf(" %[^\n]", p.phone);
    printf("Enter Username: ");
    scanf(" %[^\n]", p.username);

    // Check if username exists
    for(int i=0; i<passengerCount; i++) {
        if(strcmp(passengers[i].username, p.username) == 0) {
            printf("Username already exists. Try another.\n");
            return;
        }
    }

    printf("Enter Password: ");
    scanf(" %[^\n]", p.password);

    passengers[passengerCount++] = p;
    savePassengers();
    printf("Registration successful!\n");
}

int loginPassenger() {
    char username[30], password[30];
    printf("\nEnter Username: ");
    scanf(" %[^\n]", username);
    printf("Enter Password: ");
    scanf(" %[^\n]", password);

    for(int i=0; i<passengerCount; i++) {
        if(strcmp(passengers[i].username, username) == 0 &&
           strcmp(passengers[i].password, password) == 0) {
            return 1; // Success
        }
    }
    printf("Invalid credentials. Try again.\n");
    return 0; // Fail
}

void savePassengers() {
    FILE *fp = fopen("passengers.dat", "wb");
    if(fp == NULL) {
        printf("Error saving data.\n");
        return;
    }
    fwrite(passengers, sizeof(struct Passenger), passengerCount, fp);
    fclose(fp);
}

void loadPassengers() {
    FILE *fp = fopen("passengers.dat", "rb");
    if(fp == NULL) return; // No file yet
    passengerCount = fread(passengers, sizeof(struct Passenger), MAX_PASSENGERS, fp);
    fclose(fp);
}
