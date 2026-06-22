#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 5: Print all numbers from 1 to n whose binary representation contains an even number of 1s.
    int n = 30;

    for (int number = 1; number <= n; number++) {
        int value = number;
        int ones = 0;

        while (value > 0) {
            if (value % 2 == 1) {
                ones++;
            }
            value /= 2;
        }

        if (ones % 2 == 0) {
            printf("%g", (double)(number));
            printf("\n");
        }
    }
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */
