### Exercise 8.09
Using the array of Exercise 8, write a program fragment that computes the
average temperature for a month (averaged over all days of the month and all
hours of the day).


### Answer:

I did extra in this exercise by:
- A random temp loop
- A Daily average temp 
- Finally, the average of the whole month


```
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    float temperature_readings[30][24];
    float average_tempDaysOfMonth[30];

    float addTemp = 0.0f;
    float avgMonthTemp;
    float ranTemp;
    
    srand((unsigned) time(NULL));

        // Loops random numbers to the temp reading
    for (int i = 0; i < 30; i++) {
        for (int j = 0; j < 24; j++) {
            ranTemp = rand() % 50 + 1;
            temperature_readings[i][j] = ranTemp;
        }
    }

        // Finds average of each hour of day adds to new array
    for (int i = 0; i < 30; i++) {
        float sum = 0;
        for (int j = 0; j < 24; j++) {
            sum = sum + temperature_readings[i][j];
        }
        
        printf("sum: %2.f\n",sum);
        sum = sum / 24;
        average_tempDaysOfMonth[i] = sum;
        printf("average temp for day %d: %.2f\n", i, average_tempDaysOfMonth[i]);
    }

        // Finds average of all day in month
    for (int i = 0; i < 30; i++) {
        addTemp += average_tempDaysOfMonth[i];
    }
    
    avgMonthTemp = addTemp / 30.0f;

    printf("---------------\n");
    printf("average of temp month: %.2f\n", avgMonthTemp);
    
    return 0;
}
```
