#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 11: Print the series of powers of two: 1 + 2 + 4 + 8 + ... + 2^n.
    int n = 8;
    int term = 1;

    for (int power = 0; power <= n; power++) {
        printf("%g", (double)(term));
        if (power < n) {
            printf("%s", " + ");
        }
        term *= 2;
    }
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We start the first power of two as 1.
 * Each loop prints the current term and then doubles it.
 * Doubling the term each time produces 1, 2, 4, 8, and so on.
 */
