#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 2: Find and print the sum of the first n even numbers.
    int n = 10;
    int sum = 0;

    for (int count = 1; count <= n; count++) {
        sum += 2 * count;
    }

    printf("%s", "Sum of first ");
    printf("%g", (double)(n));
    printf("%s", " even numbers = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */
