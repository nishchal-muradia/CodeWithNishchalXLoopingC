#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 5: Print the first n terms of a geometric progression for the given first term and common ratio.
    int n = 8;
    int firstTerm = 2;
    int commonRatio = 3;
    int term = firstTerm;

    for (int count = 1; count <= n; count++) {
        printf("%g", (double)(term));
        printf("\n");
        term *= commonRatio;
    }
    return 0;
}

/*
 * Explanation:
 * We store the first term and the common ratio.
 * The loop prints the current term, then multiplies it by the common ratio.
 * This repeats until the required number of GP terms has been printed.
 */
