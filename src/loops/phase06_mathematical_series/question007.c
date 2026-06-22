#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 7: Find and print the sum of the Fibonacci series up to the required number of terms.
    int terms = 10;
    int first = 0;
    int second = 1;
    int sum = 0;

    for (int count = 1; count <= terms; count++) {
        sum += first;
        int next = first + second;
        first = second;
        second = next;
    }

    printf("%s", "Fibonacci sum = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We start with the first two Fibonacci values, 0 and 1.
 * Each loop prints or adds the current value, then creates the next value by adding the previous two.
 * The variables are shifted forward so the series continues correctly.
 */
