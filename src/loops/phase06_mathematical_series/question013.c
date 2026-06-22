#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 13: Calculate and print the value of the series 1 + x + x^2 + x^3 + ... + x^n.
    int x = 3;
    int n = 4;
    long long term = 1;
    long long sum = 0;

    for (int power = 0; power <= n; power++) {
        sum += term;
        term *= x;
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
