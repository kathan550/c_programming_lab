#include <stdio.h>

int main() {
    const int days = 7;
    const int items = 3;
    int sold[7][3] = {0};
    int price[3] = {10, 15, 12}; // Tea, Coffee, Samosa
    int choice, day, i, j;
    FILE *fp;

    fp = fopen("sales.txt", "r");
    if (fp != NULL) {
        for (i = 0; i < days; i++) {
            for (j = 0; j < items; j++) {
                fscanf(fp, "%d", &sold[i][j]);
            }
        }
        fclose(fp);
        printf("Loaded previous sales from sales.txt\n");
    }

    do {
        printf("\n--- Chai Sales Log ---\n");
        printf("1. Add day's sales\n");
        printf("2. Weekly report\n");
        printf("3. Save\n");
        printf("4. Exit\n");
        printf("5. Revenue Bar Chart\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter day (1 to %d): ", days);
                scanf("%d", &day);
                if (day < 1 || day > days) {
                    printf("Invalid day! Must be between 1 and %d.\n", days);
                } else {
                    printf("Enter quantities for Tea, Coffee, Samosa: ");
                    for (j = 0; j < items; j++) {
                        scanf("%d", &sold[day - 1][j]);
                    }
                    printf("Sales recorded for Day %d.\n", day);
                }
                break;

            case 2: {
                int weekly_rev = 0;
                int best_day = 1;
                int max_rev = -1;

                printf("\nDay\tTea\tCoffee\tSamosa\tRevenue\n");
                for (i = 0; i < days; i++) {
                    int day_rev = 0;
                    printf("%d\t", i + 1);
                    for (j = 0; j < items; j++) {
                        printf("%d\t", sold[i][j]);
                        day_rev += sold[i][j] * price[j];
                    }
                    printf("Rs.%d\n", day_rev);

                    weekly_rev += day_rev;
                    if (day_rev > max_rev) {
                        max_rev = day_rev;
                        best_day = i + 1;
                    }
                }
                printf("\nWeekly Revenue: Rs.%d\n", weekly_rev);
                printf("Best Day: Day %d (Rs.%d)\n", best_day, max_rev);
                break;
            }

            case 3:
                fp = fopen("sales.txt", "w");
                if (fp == NULL) {
                    printf("Error opening file for saving!\n");
                } else {
                    for (i = 0; i < days; i++) {
                        for (j = 0; j < items; j++) {
                            fprintf(fp, "%d ", sold[i][j]);
                        }
                        fprintf(fp, "\n");
                    }
                    fclose(fp);
                    printf("Sales saved to sales.txt\n");
                }
                break;

            case 4:
                printf("Exiting...\n");
                break;

            case 5:
                printf("\n--- Revenue Bar Chart (1 * = Rs.20) ---\n");
                for (i = 0; i < days; i++) {
                    int day_rev = 0;
                    for (j = 0; j < items; j++) {
                        day_rev += sold[i][j] * price[j];
                    }
                    int stars = day_rev / 20;
                    printf("Day %d: ", i + 1);
                    for (j = 0; j < stars; j++) {
                        printf("*");
                    }
                    printf(" (Rs.%d)\n", day_rev);
                }
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
