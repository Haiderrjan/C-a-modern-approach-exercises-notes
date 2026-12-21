#include <stdio.h>
#include <time.h>
#include <stdlib.h>


#define ROW 10
#define COLUMN 10

int main(void) {
    int walk[ROW][COLUMN];
    int num;


    // Can not be changed
    const int alpha[26] = {
        'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M',
        'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'
    };


    int down = 0;
    int right = 0;
    int check = 0;

    srand((unsigned) time(NULL));

    // loops multidimensional array with all dots
    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COLUMN; j++) {
            walk[i][j] = '.';
            printf("%c ", walk[i][j]);
        }
        printf("\n");
    }


    walk[0][0] = alpha[0]; // default add A to the starting point

    for (int i = 1; i < 26; i++) {
        if (check == 4) {
            break;
        }

        // finds 0 - up |  1 - right | 2 - down | 3 - left
        num = rand() % 4;

        // checks to see what index was given what random number
        // printf("%c-%d ", alpha[i], num);


        // used goto as it will go to the specific direction

        if (num == 0) {
            goto zero;
        }

        if (num == 1) {
            goto one;
        }
        if (num == 2) {
            goto two;
        }

        if (num == 3) {
            goto three;
        }


        // 0 - up
    zero: {
            if (walk[down - 1][right] == '.') {
                walk[down - 1][right] = alpha[i]; // [=]
                down--;
                check = 0;
                continue;
            }

            check++;
        }

        // 1 - right
    one: {
            if (walk[down][right + 1] == '.' && walk[down][right] != walk[down][9]) {
                // checks to see if the next index is . and also check to see if its last index.
                walk[down][right + 1] = alpha[i]; // [0][1] -> [1][1] -> [2][2]
                right++;
                check = 0;
                continue;
            }
            check++;
        }


        // 2 - down
    two: {
            // 2 - down
            if (walk[down + 1][right] == '.') {
                walk[down + 1][right] = alpha[i]; // [0][1] -> [1][1] -> [2][2]
                down++;
                check = 0;
                continue;
            }
            check++;
        }


        // 3 - left
    three: {
            if (walk[down][right - 1] == '.' && walk[down][right] != walk[down][0]) {
                // checks to see if the next index is . and also check to see if its first index.
                walk[down][right - 1] = alpha[i]; // [0][1] -> [1][1] -> [2][2]
                right--;
            } else if (check < 4) {
                check++;
                goto zero;
            }
        }
    }


    printf("\n----------------\n");
    printf("\n");

    // loops multi dimensional array again
    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COLUMN; j++) {
            printf("%c ", walk[i][j]);
        }
        printf("\n");
    }


    return 0;
}
