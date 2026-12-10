#include <stdio.h>
#include <ctype.h>

#define SIZE (int) (sizeof (a) / sizeof (a [0]))


int main(void) {
    char msg;
    int i = 0;
    char aa;



    printf("Enter a message: ");



    for (;;) {

        char a[i];
        msg = getchar();




            a[i] = toupper(msg);
        printf("index %d of ascii: %d\n",i, a[i]);






        switch (a[i]) {
            case 'A':
                a[i] = '4';

                break;
            case 'B':
                a[i] = '8';
                break;
            case 'E':
                a[i] = '3';
                break;
            case 'I':
                a[i] = '1';
                break;
            case 'O':
                a[i] = '0';
                break;
            case 'S':
                a[i] = '5';
                break;
            default:
                break;
        }


        if (msg == '\n') {
            printf("in B1FF-Speak: \n");
            for (int j = 0; j < SIZE; j++) {
                printf(" %c ", a[j]);
            }
            break;
        }

        i++;

    }

    return 0;
}
