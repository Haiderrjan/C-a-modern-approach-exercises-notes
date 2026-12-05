### Exercise 8.05
The Fibonacci numbers are 0, 1, 1, 2, 3, 5, 8, 13, ..., where each number is the
sum of the two preceding numbers. Write a program fragment that declares an
array named `fib_numbers` of length 40 and fills the array with the first 40
Fibonacci numbers. *Hint*: Fill in the first two numbers individually, then use
a loop to compute the remaining numbers.


### Answer

I added the Fibonacci numbers in the array and 
outputted it to the console which is just an extra bonus to 
this exercise!

```
#include <stdio.h>

#define SIZE  (sizeof (fib_numbers) / sizeof (fib_numbers[0]))

int main(void) {
    
    long long num;
    long long fib_numbers[40] = {0, 1};

    int i = 0;
    int a = 0;
    
    if (fib_numbers[0] >= 0 && fib_numbers[1] >= 0) {
        printf("%d: %lld\n", i, fib_numbers[i]);
        i++;
        printf("%d: %lld\n", i, fib_numbers[i]);
        i++;
    }

    while (i <= SIZE) {
        num = fib_numbers[i - 1] + fib_numbers[i - 2];
        fib_numbers[i] = num;
        printf("%d: %lld\n", i, fib_numbers[i]);
        i++;
    }
    return 0;
}
```

