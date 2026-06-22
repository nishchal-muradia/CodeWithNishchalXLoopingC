#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 2: Print the multiplication table of a given number.
    int n = 6;
    int multiplier = 1;

    do {
        printf("%g", (double)(n));
        printf("%s", " x ");
        printf("%g", (double)(multiplier));
        printf("%s", " = ");
        printf("%g", (double)((n * multiplier)));
        printf("\n");
        multiplier++;
    } while (multiplier <= 10);
    return 0;
}

/*
 * Explanation:
 * We store the given number in a variable and run a loop for multipliers 1 to 10.
 * In every repetition, the code multiplies the number by the current multiplier.
 * The result is printed in table format, then the loop moves to the next multiplier.
 */
