#include <stdio.h>

#define ROW 5
#define COLUMN 5

int main(void) {
    int num[ROW][COLUMN];

    int sumScores = 0;
    int quizScore = 0;

    float avg;
    int highScore = 0;
    int lowScore = 0;

    for (int i = 0; i < 5; i++) {
        printf("Enter Student %d five quiz results: ", i + 1);
        for (int j = 0; j < 5; j++) {
            scanf("%d", &num[i][j]);
        }
    }

    printf("\n");
    printf("Each students quiz results: ");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            sumScores += num[i][j];
        }
        printf("%d ", sumScores);
        sumScores = 0;
    }

    lowScore = num[0][0];

    printf("\n");


    printf("Average score for each quiz: ");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            quizScore += num[j][i];

            if (num[i][j] >= highScore) {
                highScore = num[i][j];
            }

            if (num[i][j] <= lowScore) {
                lowScore = num[i][j];
            }
        }
        avg = (float) quizScore / 5;
        printf("%.2f ", avg);
        quizScore = 0;
        avg = 0.0f;
    }

    printf("\n");

    printf("High Score: %d\n", highScore);
    printf("Low Score: %d\n", lowScore);

    return 0;
}
