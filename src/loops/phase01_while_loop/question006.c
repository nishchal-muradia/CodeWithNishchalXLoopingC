#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 6: Calculate and print the sum of the first n natural numbers.
    int n = 10;
    int number = 1;
    int sum = 0;

    while (number <= n) {
        sum += number;
        number++;
    }

    printf("%s", "Sum = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We start a sum variable at 0.
 * The loop visits each natural number from 1 to n.
 * Every number is added into the sum, and the final total is printed.
 */
