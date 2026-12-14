#include <stdio.h>

#define ROW 5
#define COLUMN 5

int main(void) {

    int num[ROW][COLUMN];

    int sumRows = 0;
    int sumColumns = 0;

    for (int i = 0; i < 5;i++) {
        printf("enter row %d: ",i + 1);
        for (int j = 0; j < 5; j++) {
            scanf("%d", &num[i][j]);
        }
    }

    printf("Row totals: ");

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j ++) {
            sumRows  += num[i][j];
        }
        printf("%d ",sumRows);
        sumRows = 0;
    }

    printf("\n");
    printf("Column totals: ");

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j ++) {
            sumColumns  += num[j][i];
        }
        printf("%d ",sumColumns);
        sumColumns = 0;
    }
    printf("\n");



    return 0;
}
