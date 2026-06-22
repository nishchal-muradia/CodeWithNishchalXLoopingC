#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 14: Calculate and print the value of the series x - x^2/2! + x^3/3! - x^4/4! + ... .
    int x = 2;
    int n = 6;
    double sum = 0.0;
    double power = 1.0;
    double factorial = 1.0;

    for (int termNumber = 1; termNumber <= n; termNumber++) {
        power *= x;
        factorial *= termNumber;

        double term = power / factorial;
        if (termNumber % 2 == 0) {
            sum -= term;
        } else {
            sum += term;
        }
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
