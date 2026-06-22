#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 11: Find the HCF (Highest Common Factor) of the given numbers.
    int first = 84;
    int second = 30;
    int a = first;
    int b = second;

    do {
        int remainder = a % b;
        a = b;
        b = remainder;
    } while (b != 0);

    printf("%s", "HCF = ");
    printf("%g", (double)(abs(a)));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We compare the two numbers using a loop to find their greatest common divisor.
 * The code keeps reducing the problem until the common factor is found.
 * That final value is printed as the HCF.
 */
