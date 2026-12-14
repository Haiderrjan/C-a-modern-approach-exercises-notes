#include <stdio.h>

#define ROW 5
#define COLUMN 5

int main(void) {
    // int num[ROW][COLUMN];

    int num[5][5] = {
        {85, 90, 67, 89, 56},
        {89, 90, 95, 87, 88},
        {78, 80, 79, 90, 90},
        {60, 77, 75, 75, 80},
        {90, 90, 87, 88, 83}
    };

    // quiz 1 avgQuiz = 79.8 |  avg student 1 quiz result  = 387 / 5 = 77.4

    int totalScore = 0;

    int sumScores = 0;
    int quizScore = 0;

    double avgQuiz;
    double avgStudents;
    int highScore = 0;
    int lowScore = 0;

    // for (int i = 0; i < 5; i++) {
    //     printf("Enter Student %d five quiz results: ", i + 1);
    //     for (int j = 0; j < 5; j++) {
    //         scanf("%d", &num[i][j]);
    //     }
    // }

    printf("\n");
    printf("Each students quiz results and averages\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            totalScore += num[i][j];
        }
        avgStudents = (double) totalScore / 5;
        printf("Student %d:\n",i + 1);
        printf("Total Score: %d, Average:  %.2lf\n", totalScore, avgStudents);
        totalScore = 0;
    }

    lowScore = 101;

    printf("\n");


    printf("Average, high and low score for each quiz\n");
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
        avgQuiz = (double) quizScore / 5.0f;
        printf("Quiz %d:\n", i + 1);
        printf("Average Score: %.2lf, Low Score: %d, High Score: %d\n", avgQuiz, lowScore, highScore);
        quizScore = 0;
        highScore = 0;
        lowScore = 101;
    }
    printf("\n");


    return 0;
}
