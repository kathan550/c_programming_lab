#include <stdio.h>

int main() {
    char code, member;
    int qty;
    float rate = 0, sub, disc = 0, total, gst;

    printf("Code (A/B/C), qty, member (Y/N): ");
    scanf(" %c %d %c", &code, &qty, &member);

    switch (code) {
        case 'A': rate = 45.50; break;
        case 'B': rate = 120.00; break;
        case 'C': rate = 30.25; break;
        default:
            printf("Invalid item code\n");
            return 0;
    }

    sub = qty * rate;

    if (sub <= 200)
        disc = 0;
    else if (sub <= 500)
        disc = sub * 0.05;
    else
        disc = sub * 0.10;

    if (member == 'Y' || member == 'y') {
        if (sub > 300)
            disc = disc + 10;
    }

    sub = sub - disc;
    gst = sub * 0.05;
    total = sub + gst;

    printf("Subtotal: %.2f\n", sub);
    printf("GST: %.2f\n", gst);
    printf("Grand Total: %.2f\n", total);

    return 0;
}
