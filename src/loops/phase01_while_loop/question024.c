#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 24: Print all factors of the given number.
    int number = 36;
    int factor = 1;

    while (factor <= number) {
        if (number % factor == 0) {
            printf("%g", (double)(factor));
            printf("\n");
        }
        factor++;
    }
    return 0;
}

/*
 * Explanation:
 * We loop through possible factor values from 1 up to the given number.
 * A value is a factor when the number is divisible by it with remainder 0.
 * The code either prints each matching factor or adds it to a factor sum.
 */
