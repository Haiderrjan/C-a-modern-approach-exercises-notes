// interest.c

#include <stdio.h>

#define NUM_RATES ((int) (sizeof(value) / sizeof(value[0])))
#define INITIAL_BALANCE 100.00

int main(void) {
    int i;
    int low_rate;
    int num_years;
    int year;
    double value[5];


    double monthlyLowRate;
    double yearlyLowRate;

    printf("Enter interest rate: ");
    scanf("%d", &low_rate);

    printf("Enter a number of years: ");
    scanf("%d", &num_years);

    printf("\nyears");

    for (i = 0; i < NUM_RATES; i++) {
        printf("%6d%%", low_rate + i);
        value[i] = INITIAL_BALANCE;
    }
    printf("\n");
    for (year = 1; year <= num_years; year++) {
        printf("%3d   ", year);

        for (i = 0; i < NUM_RATES; i++) {

            monthlyLowRate = 1.0 + ((double) low_rate + i) / (value[i] * 12.0);
            yearlyLowRate = monthlyLowRate;
            for (int k = 0; k < 12; k++) {
                yearlyLowRate *= monthlyLowRate;
            }

            value[i] *= yearlyLowRate;
            yearlyLowRate = 0.0;  // Reset the yearly rate to 0.
            monthlyLowRate = 0.0; // Reset the monthly rate to 0.
            printf("%7.2f", value[i]);
        }
        printf("\n");
    }

    return 0;
}
