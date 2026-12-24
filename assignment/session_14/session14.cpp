#include <stdio.h>

int main() {
    char t;
    int h, f = 0;

    scanf(" %c %d", &t, &h);

    if (h < 1) {
        printf("Error: hours must be at least 1\n");
    } else {
        if (t == 'T') {
            f = (h - 1) * 10;
        } else if (t == 'F') {
            f = (h - 1) * 30;
        } else {
            printf("Error: invalid vehicle type\n");
            return 0;
        }
        printf("Fee: ?%d\n", f);
    }

    return 0;
}
