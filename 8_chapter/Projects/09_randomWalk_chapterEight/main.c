#include <stdio.h>
#include <time.h>
#include <stdlib.h>



#define ROW 10
#define COLUMN 10

int main(void) {

    int walk[ROW][COLUMN];
    int num;
    int randomStart;

    // int alpha[26] = {
    //     'A','B','C','D','E','F','G','H','I','J','B','L','M',
    //     'N','O','P','Q','R','S','T','U','V','W','X','Y','Z'
    // };

    int alpha[10] = {'A','B','C','D','E','F','G','H','I','J'};


    int lastIndex[1][2] = {{0,0}};

    int down = 0;
    int right = 0;



    srand((unsigned) time(NULL));

    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COLUMN; j++) {
            walk[i][j] = '.';
            printf("%c ",walk[i][j]);
        }
        printf("\n");
    }


    for (int i = 1; i < 10; i++) {
        num = rand() % 2 + 1;
        printf("%d ",num);
        if (num == 1) {
            walk[down][right + 1] = alpha[i]; // [0][1] -> [1][1] -> [2][2]
            right++;
        }

        if (num == 2) { // [0][1] -> [0][2] -> [0][3]
            walk[down + 1][right] = alpha[i];
            down++;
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
