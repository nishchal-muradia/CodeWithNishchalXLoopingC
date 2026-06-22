#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 9: Calculate and print the value of the series 1^3 + 2^3 + 3^3 + ... + n^3.
    int n = 5;
    int sum = 0;

    for (int number = 1; number <= n; number++) {
        sum += number * number * number;
    }

    printf("%s", "Sum of cubes = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We keep a running total for the series value.
 * The loop calculates each term of the series in order.
 * Each term is added or subtracted as required, and the final sum is printed.
 */
