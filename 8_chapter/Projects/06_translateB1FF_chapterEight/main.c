#include <stdio.h>
#include <ctype.h>

#define MAX_SIZE 255;


int main(void) {
    char msg;
    int i = 0;
    int a[255] = {0};
    int arrSize = 0;

    printf("Enter a message: ");
    scanf("%c", &msg);

    for (;;) {
        if (msg == '\n') {
            break;
        }

        a[i] = toupper(msg);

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

        scanf("%c", &msg);
        i++;
        arrSize++;
    }

    printf("\n");
    printf("in B1FF-Speak: ");

    for (int j = 0; j < arrSize; j++) {
        printf("%c", a[j]);
    }

    if (arrSize == 0) {
        printf("No message was entered to translate to B1FF-SPEAK :(");
    } else {
        printf("!!!!!!!!!!\n");
    }


    return 0;
}
