#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 19: Print the Fibonacci series up to n terms.
    int n = 10;
    int first = 0;
    int second = 1;
    int count = 1;

    while (count <= n) {
        printf("%g", (double)(first));
        printf("\n");
        int next = first + second;
        first = second;
        second = next;
        count++;
    }
    return 0;
}

/*
 * Explanation:
 * We start with the first two Fibonacci values, 0 and 1.
 * Each loop prints or adds the current value, then creates the next value by adding the previous two.
 * The variables are shifted forward so the series continues correctly.
 */
