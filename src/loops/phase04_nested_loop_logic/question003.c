#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 3: For every number from 1 to n, count and print the total number of its factors.
    int n = 10;

    for (int number = 1; number <= n; number++) {
        int factorCount = 0;
        for (int factor = 1; factor <= number; factor++) {
            if (number % factor == 0) {
                factorCount++;
            }
        }
        printf("%g", (double)(number));
        printf("%s", " has ");
        printf("%g", (double)(factorCount));
        printf("%s", " factors.");
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * We loop through possible factor values from 1 up to the given number.
 * A value is a factor when the number is divisible by it with remainder 0.
 * The code either prints each matching factor or adds it to a factor sum.
 */
