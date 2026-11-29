#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(void) {
    double x;
    double y;
    double average;
    double oldY;
    double value;

    int i = 1;



    printf("Enter a positive number: ");

    scanf("%lf", &x);

    printf("Enter a initial guess: ");
    scanf("%lf", &y);


    for (;;) {

        average = 0.5 * (y + x / y);
        oldY = y;
        y = average;

        value = fabs(oldY - y);

        if (value < 0.00001 * y) {
            printf("Square root: %f\n", y);
            break;
        }
    }

    return 0;
}
