#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 3: Find and print the sum of the first n odd numbers.
    int n = 10;
    int sum = 0;

    for (int count = 1; count <= n; count++) {
        sum += 2 * count - 1;
    }

    printf("%s", "Sum of first ");
    printf("%g", (double)(n));
    printf("%s", " odd numbers = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is odd.
 * A value is odd when dividing by 2 does not leave remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */
