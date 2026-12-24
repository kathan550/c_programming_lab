#include <stdio.h>

/* Prototypes above main */
int fare_for(int stops);
void show_fare_chart(void);
void count_passengers(void);
void daily_collection(void);
void show_seat_map(void);
void show_fare_ladder(void);
void print_ticket_border(void);
void print_discounted(int fare);
int highest_of_three(int a, int b, int c);

int main(void) {
    int choice;
    int fare = 86;
    int a, b, c;

    do {
        print_ticket_border();
        printf("1. Show fare chart\n");
        printf("2. Count passengers\n");
        printf("3. Daily collection\n");
        printf("4. Show seat map\n");
        printf("5. Show fare ladder\n");
        printf("6. Print ticket border\n");
        printf("7. Discount demo\n");
        printf("8. Highest of three fares\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                show_fare_chart();
                break;
            case 2:
                count_passengers();
                break;
            case 3:
                daily_collection();
                break;
            case 4:
                show_seat_map();
                break;
            case 5:
                show_fare_ladder();
                break;
            case 6:
                print_ticket_border();
                break;
            case 7:
                print_discounted(fare);
                printf("Fare in main: %d\n", fare);
                break;
            case 8:
                printf("Enter three fares: ");
                scanf("%d %d %d", &a, &b, &c);
                printf("Highest: %d\n", highest_of_three(a, b, c));
                break;
            case 0:
                printf("Bye\n");
                break;
            default:
                printf("Invalid choice\n");
                break;
        }
    } while (choice != 0);

    return 0;
}

/* Definitions below main */
int fare_for(int stops) {
    if (stops <= 1) {
        return 10;
    }
    return 10 + (stops - 1) * 4;
}

void show_fare_chart(void) {
    int i;
    for (i = 1; i <= 20; i++) {
        printf("Stops %d: Rs %d\n", i, fare_for(i));
    }
}

void count_passengers(void) {
    int adults, children;
    printf("Enter adults and children: ");
    scanf("%d %d", &adults, &children);
    printf("Total: %d\n", adults + children);
}

void daily_collection(void) {
    int trips, fare;
    printf("Enter trips and average fare: ");
    scanf("%d %d", &trips, &fare);
    printf("Total collection: Rs %d\n", trips * fare);
}

void show_seat_map(void) {
    int row;
    for (row = 1; row <= 5; row++) {
        printf("Row %d: [W] [A]  [A] [W]\n", row);
    }
}

void show_fare_ladder(void) {
    int stops;
    for (stops = 1; stops <= 20; stops += 5) {
        printf("%d stops -> Rs %d\n", stops, fare_for(stops));
    }
}

void print_ticket_border(void) {
    printf("--------------------\n");
}

void print_discounted(int fare) {
    fare = (fare * 75) / 100;
    printf("Discounted fare: %d\n", fare);
}

int highest_of_three(int a, int b, int c) {
    if (a >= b && a >= c) {
        return a;
    }
    if (b >= a && b >= c) {
        return b;
    }
    return c;
}
