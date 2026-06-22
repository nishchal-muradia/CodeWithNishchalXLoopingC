#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 11: Count and print the total number of digits in a given number.
    int number = 98765;
    int value = abs(number);
    int count = 0;

    do {
        count++;
        value /= 10;
    } while (value > 0);

    printf("%s", "Digits = ");
    printf("%g", (double)(count));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We repeatedly divide the number by 10 to remove one digit at a time.
 * A counter is increased for every digit removed.
 * When the number becomes 0, the counter contains the total number of digits.
 */
