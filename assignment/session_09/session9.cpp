#include <stdio.h>

int main(void) {
    
    int months = 12;
    int households = 3;
    int units[12] = {140, 165, 210, 290, 340, 410, 395, 360, 250, 185, 130, 155};
    int yearly_total = 0;

    printf("=== Task 1: Single Household Monthly Units ===\n");
    for (int i = 0; i < months; i++) {
        printf("Month %2d: %d units\n", i + 1, units[i]);
        yearly_total += units[i];
    }

    double average = (double)yearly_total / months;
    printf("Yearly Total: %d units\n", yearly_total);
    printf("Monthly Average: %.2f units\n\n", average);

   
    int max_units = units[0];
    int max_month = 1;
    int min_units = units[0];
    int min_month = 1;
    int over_300_count = 0;

    for (int i = 0; i < months; i++) {
        if (units[i] > max_units) {
            max_units = units[i];
            max_month = i + 1;
        }
        if (units[i] < min_units) {
            min_units = units[i];
            min_month = i + 1;
        }
        if (units[i] > 300) {
            over_300_count++;
        }
    }

    printf("=== Task 2: Usage Summary ===\n");
    printf("Highest: Month %d (%d units)\n", max_month, max_units);
    printf("Lowest:  Month %d (%d units)\n", min_month, min_units);
    printf("Months over 300 units: %d\n\n", over_300_count);

    int society[3][12] = {
        {140, 165, 210, 290, 340, 410, 395, 360, 250, 185, 130, 155},
        {110, 125, 180, 240, 310, 380, 420, 330, 220, 160, 120, 145},
        {190, 200, 230, 275, 355, 430, 405, 370, 280, 210, 175, 185}
    };

    printf("=== Task 3: Society Table (Units per Month) ===\n");
    printf("House | ");
    for (int m = 0; m < months; m++) {
        printf("M%-3d ", m + 1);
    }
    printf("| Total\n");
    printf("------+--------------------------------------------------+-------\n");

    for (int row = 0; row < households; row++) {
        int row_total = 0;
        printf("H%-4d | ", row + 1);
        for (int col = 0; col < months; col++) {
            printf("%-4d ", society[row][col]);
            row_total += society[row][col];
        }
        printf("| %d\n", row_total);
    }

    
    int month_totals[12] = {0};
    int peak_month = 1;
    int peak_total = 0;

    printf("\n=== Task 4: Society Monthly Totals ===\n");
    for (int col = 0; col < months; col++) {
        int col_total = 0;
        for (int row = 0; row < households; row++) {
            col_total += society[row][col];
        }
        month_totals[col] = col_total;
        printf("Month %2d total: %d units\n", col + 1, col_total);

        if (col == 0 || col_total > peak_total) {
            peak_total = col_total;
            peak_month = col + 1;
        }
    }

    printf("\nHighest society usage: Month %d (%d units)\n", peak_month, peak_total);

    return 0;
}
