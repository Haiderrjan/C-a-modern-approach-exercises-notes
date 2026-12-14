#include <stdio.h>
#include <time.h>
#include <stdlib.h>



#define ROW 10
#define COLUMN 10

int main(void) {

    int walk[ROW][COLUMN];
    int num;
    int randomStart;

    int lastLetter = 0;

    // int alpha[26] = {
    //     'A','B','C','D','E','F','G','H','I','J','B','L','M',
    //     'N','O','P','Q','R','S','T','U','V','W','X','Y','Z'
    // };

    int alpha[3] = {'A','B','C'};


    int lastIndex[1][2] = {{0,0}};



    srand((unsigned) time(NULL));

    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COLUMN; j++) {
            walk[i][j] = '.';
            printf("%c ",walk[i][j]);
        }
        printf("\n");
    }


    randomStart = rand() % 1;
    printf("%d\n",randomStart);
    lastIndex[0][0] = randomStart;

    randomStart = rand() % 1 ;
    printf("%d\n",randomStart);
    lastIndex[0][1] = randomStart;

    // 0 2 will be the column number
    // 1 3 will be the row number

    // 0 up 1 right 2 down 3 left



    for (int i = 0; i < 3; i++) {
        num = rand() % 2 + 1;
        printf("%d ",num);
        if (num == 1) {
            walk[i][lastLetter] = alpha[i];

            lastIndex[0][0] = num; // maybe num is index? 
            lastIndex[0][1] = i;
            lastLetter = lastIndex[0][0];
        }

        if (num == 2) {
            walk[lastLetter][i] = alpha[i];
            lastIndex[0][0] = i;
            lastIndex[0][1] = i;
            lastLetter = lastIndex[0][1];
        }

    }

    printf("\n");







    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COLUMN; j++) {
            printf("%c ",walk[i][j]);
        }
        printf("\n");
    }



    return 0;
}
