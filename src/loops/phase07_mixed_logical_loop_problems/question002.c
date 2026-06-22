#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 2: Count total numbers between 1 and 500 that are divisible by 7 but not divisible by 5.
    int count = 0;

    for (int number = 1; number <= 500; number++) {
        if (number % 7 == 0 && number % 5 != 0) {
            count++;
        }
    }

    printf("%s", "Count = ");
    printf("%g", (double)(count));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We loop through the full range and test each number with the modulo operator.
 * A number is counted only when it is divisible by 7 and not divisible by 5.
 * At the end, the counter tells how many numbers matched both conditions.
 */
