#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 25: Find and print the sum of all factors of the given number.
    int number = 36;
    int factor = 1;
    int sum = 0;

    while (factor <= number) {
        if (number % factor == 0) {
            sum += factor;
        }
        factor++;
    }

    printf("%s", "Sum of factors = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We loop through possible factor values from 1 up to the given number.
 * A value is a factor when the number is divisible by it with remainder 0.
 * The code either prints each matching factor or adds it to a factor sum.
 */
