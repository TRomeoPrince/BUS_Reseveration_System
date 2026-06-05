#include <stdio.h>
#include <string.h>

#define SEATS 10

int main() {
    char destinations[3][20] = {"Kampala", "Jinja", "Mbarara"};
        int seats[3][SEATS] = {0};   // 0 = available, 1 = occupied

            char search[20];
                int busIndex = -1;
                    int seatNumber;

                        printf("=================================\n");
                            printf("      BUS RESERVATION SYSTEM\n");
                                printf("=================================\n");

                                    /* Search Bus */
                                        printf("\nAvailable Destinations:\n");
                                            for(int i = 0; i < 3; i++) {
                                                    printf("%d. %s\n", i + 1, destinations[i]);
                                                        }

                                                            printf("\nEnter destination to search: ");
                                                                scanf("%s", search);

                                                                    for(int i = 0; i < 3; i++) {
                                                                            if(strcmp(search, destinations[i]) == 0) {
                                                                                        busIndex = i;
                                                                                                    break;
                                                                                                            }
                                                                                                                }

                                                                                                                    if(busIndex == -1) {
                                                                                                                            printf("Bus not found!\n");
                                                                                                                                    return 0;
                                                                                                                                        }

                                                                                                                                            printf("\nBus to %s found.\n", destinations[busIndex]);

                                                                                                                                                /* Display Seats */
                                                                                                                                                    printf("\nSeat Status:\n");
                                                                                                                                                        for(int i = 0; i < SEATS; i++) {
                                                                                                                                                                if(seats[busIndex][i] == 0)
                                                                                                                                                                            printf("Seat %d : Available\n", i + 1);
                                                                                                                                                                                    else
                                                                                                                                                                                                printf("Seat %d : Occupied\n", i + 1);
                                                                                                                                                                                                    }

                                                                                                                                                                                                        /* Seat Taking */
                                                                                                                                                                                                            printf("\nEnter seat number you want to take: ");
                                                                                                                                                                                                                scanf("%d", &seatNumber);

                                                                                                                                                                                                                    if(seatNumber < 1 || seatNumber > SEATS) {
                                                                                                                                                                                                                            printf("Invalid seat number!\n");
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                    else if(seats[busIndex][seatNumber - 1] == 1) {
                                                                                                                                                                                                                                            printf("Sorry, seat already occupied.\n");
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                    else {
                                                                                                                                                                                                                                                            seats[busIndex][seatNumber - 1] = 1;
                                                                                                                                                                                                                                                                    printf("\nSeat %d successfully reserved!\n", seatNumber);
                                                                                                                                                                                                                                                                            printf("Destination: %s\n", destinations[busIndex]);
                                                                                                                                                                                                                                                                                }

                                                                                                                                                                                                                                                                                    return 0;
                                                                                                                                                                                                                                                                                    }