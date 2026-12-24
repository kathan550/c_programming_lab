#include <stdio.h>

int main() {
    const float DELIVERY_CHARGE = 20.50;

    printf("=== KIRANA BILL ===\n");

    int customer_id = 101;
    float loyalty_points = 45.5;
    char member_class = 'G';
    double discount_rate = 5.0;

    printf("Customer ID: %d\n", customer_id);
    printf("Loyalty points: %.1f\n", loyalty_points);
    printf("Member class: %c\n", member_class);
    printf("Discount rate: %f\n", discount_rate);

    printf("Bill settings: %f %c %s\n", DELIVERY_CHARGE, 'R', "Thank you");

    int item1_qty = 2;
    float item1_rate = 50.0;

    int item2_qty = 1;
    float item2_rate = 120.0;

    int item3_qty = 3;
    float item3_rate = 80.0;

    printf("Item 1 Qty: %d Rate: %f\n", item1_qty, item1_rate);
    printf("Item 2 Qty: %d Rate: %f\n", item2_qty, item2_rate);
    printf("Item 3 Qty: %d Rate: %f\n", item3_qty, item3_rate);

    float target_float = 1234567.89;
    double target_double = 1234567.89;

    printf("Float target: %\n", target_float);
    printf("Double target: %\n", target_double);

    return 0;
}
