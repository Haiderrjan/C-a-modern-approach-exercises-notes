#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE  (sizeof (fib_numbers) / sizeof (fib_numbers[0]))


#define SIZEROW (sizeof (temperature_readings) / sizeof (temperature_readings[0]))
#define SIZECOLUMN  (sizeof (temperature_readings) / sizeof (temperature_readings[0]))


int main(void) {
    float temperature_readings[30][24];
    float average_tempDaysOfMonth[30];

    float addTemp = 0.0f;
    float avgMonthTemp;
    float ranTemp;

    srand((unsigned) time(NULL));

    for (int i = 0; i < 30; i++) {
        for (int j = 0; j < 24; j++) {
            ranTemp = rand() % 50 + 1;
            temperature_readings[i][j] = ranTemp;
        }
    }

    for (int i = 0; i < 30; i++) {
        float sum = 0;
        for (int j = 0; j < 24; j++) {
            sum = sum + temperature_readings[i][j];
        }

        printf("sum: %2.f\n",sum);
        sum = sum / 24;
        average_tempDaysOfMonth[i] = sum;
        printf("average temp for day %d: %.2f\n", i, average_tempDaysOfMonth[i]);
    }



    for (int i = 0; i < 30; i++) {
        addTemp += average_tempDaysOfMonth[i];
    }

    avgMonthTemp = addTemp / 30.0f;

    printf("---------------\n");
    printf("average of temp month: %.2f\n", avgMonthTemp);

    return 0;
}


// reverse.c

// #define N 10
// int a[N];
// int i;
//
// printf("Enter %d numbers: ", N);
//
// for (i = 0; i < N; i++) {
//     scanf("%d", &a[i]);
// }
//
// printf("In reverse order: ");
//
// for (i = N - 1; i >= 0; i--) {
//     printf("%d ", a[i]);
//
// }
// printf("\n");


// repdigit.c

// Notes:
// it assigns digit_seen array list to false and the default value for false is 0;

// % by 10 and gets the remainder adds it to the said array index e.g. 232 % 10 = 2
// adds makes the index 2 a true value
// then checks to see if that index value is true or false

// #include <stdbool.h>
// bool digit_seen[10] = {false};
// int digit;
// long n;
//
//
// printf("Enter a number: ");
//
// scanf("%ld", &n);
//
// while (n > 0) {
//     digit = n % 10;
//
//     if (digit_seen[digit]) {
//         break;
//     }
//     digit_seen[digit] = true;
//     n /= 10;
//
// }
//
// if (n > 0) {
//     printf("Repeated digits\n");
// } else {
//     printf("No repeated digits\n");
// }


// interest.c

// #define NUM_RATES ((int) (sizeof(value) / sizeof(value[0])))
// #define INITIAL_BALANCE 100.00
// int i;
// int low_rate;
// int num_years;
// int year;
//
// double value[5];
//
// printf("Enter interest rate: ");
// scanf("%d", &low_rate);
//
// printf("Enter a number of years: ");
// scanf("%d", &num_years);
//
// printf("\nyears");
//
// for (i = 0; i < NUM_RATES; i++) {
//     printf("%6d%%", low_rate + i);
//     value[i] = INITIAL_BALANCE;
// }
//
// printf("\n");
//
// for (year = 1; year <= num_years; year++) {
//     printf("%3d   ", year);
//
//     for (i = 0; i < NUM_RATES; i++) {
//         value[i] += (low_rate + i) / 100.0 * value[i];
//         printf("%7.2f", value[i]);
//     }
//     printf("\n");
// }


//deal.c /* Deals a random hand of cards */

// #include <stdio.h>
// #include <stdbool.h>
// #include <stdlib.h>
// #include <time.h>
// // #define NUM_SUITS 4
// // #define NUM_RANKS 13
// bool in_hand[NUM_SUITS][NUM_RANKS] = {false};
//
// int num_cards;
// int rank;
// int suit;
//
// const char rank_code[] = {'2', '3', '4', '5', '6', '7', '8', '9', 't', 'j', 'q', 'k', 'a'};
//
// const char suit_code[] = {'c', 'd', 'h', 's'};
//
//
// srand((unsigned) time(NULL));
//
// printf("Enter a number of cars in hand: ");
// scanf("%d", &num_cards);
//
// printf("Your hand: ");
//
// while (num_cards > 0) {
//     suit = rand() % NUM_SUITS; /* picks a random suit */
//     rank = rand() % NUM_RANKS; /* picks a random suit */
//
//     if (!in_hand[suit][rank]) {
//         in_hand[suit][rank] = true;
//         num_cards--;
//         printf(" %c%c", rank_code[rank], suit_code[suit]);
//     }
// }
//
// printf("\n");


// reverse.2.c

// int i;
// int n;
//
// printf("How many numbers do you want to reverse: ");
// scanf("%d", &n);
//
// int a[n];
//
// printf("Enter a %d numbers: ",n);
//
// for (i = 0; i < n; i++) {
//     scanf("%d", &a[i]);
// }
//
// printf("In reverse order: ");
//
// for (i = n - 1; i >= 0; i--) {
//     printf(" %d", a[i]);
// }
// printf("\n");
