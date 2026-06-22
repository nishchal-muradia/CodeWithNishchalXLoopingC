#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 2: Print numbers from 1 to 100, but skip all numbers that are divisible by 5 and continue printing the rest.
    for (int number = 1; number <= 100; number++) {
        if (number % 5 == 0) {
            continue;
        }
        printf("%g", (double)(number));
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * The loop checks each value before doing the main work.
 * When the value should be skipped, continue jumps directly to the next repetition.
 * Only the remaining allowed values are printed or added.
 */
