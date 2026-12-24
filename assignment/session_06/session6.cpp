#include <stdio.h>

int main() {
    int choice;

    do {
        printf("\n1. Fare chart\n2. Count passengers\n3. Exit\n4. Daily collection\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int i, fare;
                printf("Stops\tFare\n");
                for (i = 1; i <= 20; i++) {
                    fare = 10 + (i - 1) * 4;
                    printf("%d\t%d\n", i, fare);
                }
                break;
            }

            case 2: {
                int p = 0, total = 0;
                printf("Passengers (0 to stop): ");
                scanf("%d", &p);
                while (p != 0) {
                    total = total + p;
                    printf("Passengers (0 to stop): ");
                    scanf("%d", &p);
                }
                printf("Total passengers: %d\n", total);
                break;
            }

            case 3:
                printf("Exiting...\n");
                break;

            case 4: {
                int n, i, fare, sum = 0, max = 0;
                printf("Tickets sold: ");
                scanf("%d", &n);
                for (i = 1; i <= n; i++) {
                    printf("Fare %d: ", i);
                    scanf("%d", &fare);
                    sum = sum + fare;
                    if (fare > max)
                        max = fare;
                }
                printf("Total collection: %d\n", sum);
                printf("Highest fare: %d\n", max);
                break;
            }

            default:
                printf("Try again\n");
        }
    } while (choice != 3);

    return 0;
}
