#include <stdio.h>


int main(void) {

    int msg;
    int i = 0;



    printf("Enter a message: ");

    for (;;) {

        if (msg == '\n') {
            break;
        }

        msg = getchar();

       char a[i];
        a[i] = msg;


        printf("%c",a[i]);
        i++;






    }




    return 0;
}
