#include <stdio.h>
#include <stdbool.h>

int main(void) {
    bool digit_seen[10] = {false};
    int digit_add[10] = {[0] = 11};

    int digit;
    long n;


    printf("Enter a number: ");

    scanf("%ld", &n);

    while (n > 0) {

        if (n == '\n') {
            break;
        }
        digit = n % 10;
        printf("%d\n", digit);



        if (digit_seen[digit]) {
            digit_add[digit] = digit;
            printf("in heree\n");
        }

        digit_seen[digit] = true;
        n /= 10;
    }
    printf("repeated digits (s): ");


    for (int i = 0; i < 10; i++) {
        if (digit_add[i] == i && digit_seen[i]) {
            printf("%d ", digit_add[i]);
        }
    }


    return 0;
}


// repdigit.c

// Notes:
// it assigns digit_seen array list to false and the default value for false is 0;

// % by 10 and gets the remainder adds it to the said array index e.g. 232 % 10 = 2
// adds makes the index 2 a true value
// then checks to see if that index value is true or false
