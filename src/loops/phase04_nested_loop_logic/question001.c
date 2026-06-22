#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 1: Print the multiplication tables for all numbers from 1 to 10.
    for (int number = 1; number <= 10; number++) {
        printf("%s", "Table of ");
        printf("%g", (double)(number));
        printf("\n");
        for (int multiplier = 1; multiplier <= 10; multiplier++) {
            printf("%g", (double)(number));
            printf("%s", " x ");
            printf("%g", (double)(multiplier));
            printf("%s", " = ");
            printf("%g", (double)((number * multiplier)));
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * We store the given number in a variable and run a loop for multipliers 1 to 10.
 * In every repetition, the code multiplies the number by the current multiplier.
 * The result is printed in table format, then the loop moves to the next multiplier.
 */
