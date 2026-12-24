#include <stdio.h>

#define GST_PERCENT 5

int main() {
    int quantity1 = 2;
    float rate1 = 45.50;

    int quantity2 = 1;
    float rate2 = 120.00;

    int quantity3 = 3;
    float rate3 = 30.25;

    float total1 = quantity1 * rate1;
    float total2 = quantity2 * rate2;
    float total3 = quantity3 * rate3;

    float subtotal = total1 + total2 + total3;
    float gst = subtotal * (GST_PERCENT / 100.0);
    float grand_total = subtotal + gst;

    printf("=== KIRANA BILL ===\n");
    printf("Item 1 total: %.2f\n", total1);
    printf("Item 2 total: %.2f\n", total2);
    printf("Item 3 total: %.2f\n", total3);
    printf("Subtotal: %.2f\n", subtotal);
    printf("GST: %.2f\n", gst);
    printf("Grand total: %.2f\n", grand_total);

    int cash = 500;
    int change = cash - (int)grand_total;
    int notes_100 = change / 100;
    int rem = change % 100;
    int notes_50 = rem / 50;
    rem = rem % 50;
    int coins_10 = rem / 10;

    printf("Change: %d\n", change);
    printf("100 notes: %d\n", notes_100);
    printf("50 notes: %d\n", notes_50);
    printf("10 coins: %d\n", coins_10);

    int free1 = subtotal > 250 || cash >= grand_total && quantity1 >= 3;
    int free2 = (subtotal > 250 || cash >= grand_total) && quantity1 >= 3;

    printf("Free delivery 1: %d\n", free1);
    printf("Free delivery 2: %d\n", free2);

    int bill_no = 100;
    printf("Bill no (post): %d\n", bill_no++);
    printf("Bill no (pre): %d\n", ++bill_no);

    int stock1 = 20;
    stock1- = quantity1;
    printf("Stock after -= : %d\n", stock1);
    stock1--;
    printf("Stock after -- : %d\n", stock1);

    return 0;
}
