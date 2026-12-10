#include <stdio.h>

int main(void) {
    int digit_add[10] = {0};
    int digit;
    long n;


    printf("Enter a number (0 to terminate and will not be added): ");
    scanf("%ld", &n);


    for (;;) {
        if (n <= 0) {
            break;
        }
        while (n > 0) {
            digit = n % 10;
            digit_add[digit] = digit_add[digit] + 1;
            n /= 10;
        }
        scanf("%ld", &n);
    }
    while (n > 0) {
        digit = n % 10;
        digit_add[digit] = digit_add[digit] + 1;
        n /= 10;

        scanf("%ld", &n);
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

    return 0;
}
