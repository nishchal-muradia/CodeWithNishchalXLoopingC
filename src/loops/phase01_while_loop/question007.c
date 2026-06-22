#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 7: Calculate the sum of all even numbers from 1 up to n.
    int n = 20;
    int number = 1;
    int sum = 0;

    while (number <= n) {
        if (number % 2 == 0) {
            sum += number;
        }
        number++;
    }

    printf("%s", "Even sum = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */
