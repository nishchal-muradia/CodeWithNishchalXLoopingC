#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 29: Find the largest digit in the given number.
    int number = 58231;
    int value = abs(number);
    int largest = 0;

    do {
        int digit = value % 10;
        if (digit > largest) {
            largest = digit;
        }
        value /= 10;
    } while (value > 0);

    printf("%s", "Largest digit = ");
    printf("%g", (double)(largest));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We scan the number one digit at a time from right to left.
 * Each digit is compared with the largest digit found so far.
 * After all digits are checked, the largest digit is printed.
 */
