#include <stdio.h>

int main(void) {

    int num;
    int sum;
    int fac = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &num);


    for (int i = 1; i <= num; i++) {
        fac = i * fac;
    }


    printf("factorial: %d", fac);


    return 0;
}
