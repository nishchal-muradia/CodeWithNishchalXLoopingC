#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 2: Print all possible pairs (i, j) where both i and j range from 1 to n.
    int n = 4;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            printf("%s", "(");
            printf("%g", (double)(i));
            printf("%s", ", ");
            printf("%g", (double)(j));
            printf("%s", ")");
            printf("\n");
        }
    }
    return 0;
}

/*
 * Explanation:
 * We use one loop for the first value and another loop for the second value.
 * For every value of i, the inner loop runs through every value of j.
 * This prints all possible ordered pairs in the given range.
 */
