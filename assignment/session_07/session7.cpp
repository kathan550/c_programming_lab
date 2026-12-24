#include <stdio.h>

int main(void) {
    int choice = 0;

    while (choice != 8) {
        printf("\n=== Bus Fare Menu ===\n");
        printf("5. Print seat map (with booked seats)\n");
        printf("6. Print fare ladder (1 to 6 )\n");
        printf("7. Print hollow ticket border\n");
        printf("8. Exit\n");
        printf("Choose an option: ");

        if (scanf("%d", &choice) != 1) {
            return 0;
        }

        switch (choice) {
            case 5: {
                int row, seat;
                printf("\n--- Seat Map (Xy = Booked) ---\n");

                for (row = 1; row <= 10; row++) {
                    for (seat = 0; seat < 4; seat++) {
                        char letter = 'A' + seat;

                        if ((row == 1 && letter == 'B') ||
                            (row == 3 && letter == 'C') ||
                            (row == 5 && letter == 'A') ||
                            (row == 10 && letter == 'D')) {
                            printf("XX ");
                        } else {
                            printf("%d%c ", row, letter);
                        }

                        if (seat == 1) {
                            printf("  ");
                        }
                    }
                    printf("\n");
                }
                break;
            }

            case 6: {
                int row, col;
                printf("\n--- Fare Ladder ---\n");

                for (row = 1; row <= 6; row++) {
                    for (col = 1; col <= row; col++) {
                        int fare = 10 + (col - 1) * 4;
                        printf("%d ", fare);
                    }
                    printf("\n");
                }
                break;
            }

            case 7: {
                int row, col;
                int rows = 5;
                int cols = 24;

                printf("\n--- Ticket Border ---\n");
                for (row = 1; row <= rows; row++) {
                    for (col = 1; col <= cols; col++) {
                        if (row == 1 || row == rows || col == 1 || col == cols) {
                            printf("#");
                        } else {
                            printf(" ");
                        }
                    }
                    printf("\n");
                }
                break;
            }

            case 8:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid option. Try 5, 6, 7, or 8.\n");
                break;
        }
    }

    return 0;
}
