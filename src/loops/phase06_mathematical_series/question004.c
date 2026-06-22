#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 4: Print the first n terms of an arithmetic progression for the given first term and common difference.
    int n = 8;
    int firstTerm = 3;
    int commonDifference = 5;
    int term = firstTerm;

    for (int count = 1; count <= n; count++) {
        printf("%g", (double)(term));
        printf("\n");
        term += commonDifference;
    }
    return 0;
}

/*
 * Explanation:
 * We store the first term and the common difference.
 * The loop prints the current term, then adds the common difference to create the next term.
 * This repeats until the required number of AP terms has been printed.
 */
