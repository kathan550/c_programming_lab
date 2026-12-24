#include <stdio.h>

void swap_ints(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void find_most_overdue(int *days, int count, int *position) {
    int max_pos = 0;
    for (int i = 1; i < count; i++) {
        if (*(days + i) > *(days + max_pos)) {
            max_pos = i;
        }
    }
    *position = max_pos;
}

int main(void) {
    char titles[8][64] = {
        "Book 1", "Book 2", "Book 3", "Book 4",
        "Book 5", "Book 6", "Book 7", "Book 8"
    };

    int fine_days[8] = {3, 7, 1, 12, 4, 9, 2, 6};
    int *p = fine_days;
    int total_days = 0;

    for (int i = 0; i < 8; i++) {
        int d = *(p + i);
        printf("%s: %d days, fine = Rs %d\n", titles[i], d, d * 2);
        total_days += d;
    }
    printf("Total fine: Rs %d\n\n", total_days * 2);

    int books_issued = 5;
    int *ptr = &books_issued;
    printf("Value: %d\n", books_issued);
    printf("Address: %p\n", (void *)ptr);
    printf("Via pointer: %d\n", *ptr);
    *ptr = 6;
    printf("Updated: %d\n\n", books_issued);

    printf("Before swap: %d %d\n", *p, *(p + 7));
    swap_ints(&fine_days[0], &fine_days[7]);
    printf("After swap: %d %d\n\n", *p, *(p + 7));

    int pos = 0;
    find_most_overdue(fine_days, 8, &pos);
    printf("Most overdue: %s (%d days)\n", titles[pos], *(fine_days + pos));

    return 0;
}
