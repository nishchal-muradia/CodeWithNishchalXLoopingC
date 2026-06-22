#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 6: Reverse the given number and print the reversed value.
    int number = 1234;
    int value = abs(number);
    int reversed = 0;

    do {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    } while (value > 0);

    if (number < 0) {
        reversed = -reversed;
    }

    printf("%s", "Reversed = ");
    printf("%g", (double)(reversed));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We keep the original number in a variable and repeatedly take its last digit using % 10.
 * The reversed number is built by multiplying the current reverse by 10 and adding that digit.
 * After each step, the last digit is removed using / 10 until no digits are left.
 */
