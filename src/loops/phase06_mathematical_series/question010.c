#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 10: Calculate and print the value of the series 1 + 1/2 + 1/3 + ... + 1/n.
    int n = 5;
    double sum = 0.0;

    for (int denominator = 1; denominator <= n; denominator++) {
        sum += 1.0 / denominator;
    }

    printf("%s", "Series sum = ");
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
