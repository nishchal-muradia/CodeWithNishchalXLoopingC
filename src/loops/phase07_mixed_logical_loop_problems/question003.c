#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

bool isPalindrome(int number) {
    int original = number;
    int value = abs(number);
    int reversed = 0;

    do {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    } while (value > 0);

    return abs(original) == reversed;
}

int main(void) {
    // Question 3: Print all palindrome numbers between 1 and 500.
    for (int number = 1; number <= 500; number++) {
        if (isPalindrome(number)) {
            printf("%g", (double)(number));
            printf("\n");
        }
    }
    return 0;
}

/*
 * Explanation:
 * We reverse the number by taking one digit at a time from the end.
 * After the reverse is ready, the code compares it with the original number.
 * If both values are equal, the number reads the same forward and backward, so it is a palindrome.
 */
