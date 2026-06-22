#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 7: Check whether the given number is a palindrome.
    int number = 1221;
    int original = number;
    int value = abs(number);
    int reversed = 0;

    do {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    } while (value > 0);

    if (abs(original) == reversed) {
        printf("%g", (double)(number));
        printf("%s", " is a palindrome.");
        printf("\n");
    } else {
        printf("%g", (double)(number));
        printf("%s", " is not a palindrome.");
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * We reverse the number by taking one digit at a time from the end.
 * After the reverse is ready, the code compares it with the original number.
 * If both values are equal, the number reads the same forward and backward, so it is a palindrome.
 */
