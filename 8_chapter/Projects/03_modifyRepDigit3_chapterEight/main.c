#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int digit_add[10];
    int digit;
    long n;



    for (;;) {

        for (int i = 0; i < 10; i++) {
            digit_add[i] = 0;
        }

        printf("Enter a number: ");
        scanf("%ld", &n);

        if (n <= 0) {
            break;
        }

        while (n > 0) {
            digit = n % 10;
            digit_add[digit] = digit_add[digit] + 1;
            n /= 10;
        }
        printf("Digit:       ");

        for (int i = 0; i < 10; i++) {
            printf("%d ", i);
        }

        printf("\n");

        printf("Occurrences: ");

        for (int i = 0; i < 10; i++) {
            printf("%d ", digit_add[i]);
        }

        printf("\n");
    }

    printf("\n");
    return 0;
}
