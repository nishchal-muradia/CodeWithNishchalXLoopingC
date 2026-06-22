#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 28: Find the smallest digit in the given number.
    int number = 58231;
    int value = abs(number);
    int smallest = 9;

    do {
        int digit = value % 10;
        if (digit < smallest) {
            smallest = digit;
        }
        value /= 10;
    } while (value > 0);

    printf("%s", "Smallest digit = ");
    printf("%g", (double)(smallest));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We scan the number one digit at a time from right to left.
 * Each digit is compared with the smallest digit found so far.
 * After all digits are checked, the smallest digit is printed.
 */
