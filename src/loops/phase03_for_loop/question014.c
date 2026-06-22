#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 14: Find the HCF (Highest Common Factor) of the given numbers.
    int first = 64;
    int second = 24;
    int hcf = 1;
    int smaller = MIN(first, second);

    for (int factor = 1; factor <= smaller; factor++) {
        if (first % factor == 0 && second % factor == 0) {
            hcf = factor;
        }
    }

    printf("%s", "HCF = ");
    printf("%g", (double)(hcf));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We compare the two numbers using a loop to find their greatest common divisor.
 * The code keeps reducing the problem until the common factor is found.
 * That final value is printed as the HCF.
 */
