#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int sumDigits(int number) {
    int value = abs(number);
    int sum = 0;

    do {
        sum += value % 10;
        value /= 10;
    } while (value > 0);

    return sum;
}

int main(void) {
    // Question 4: Print all numbers from 1 to 100 whose sum of digits is a multiple of 3.
    for (int number = 1; number <= 100; number++) {
        if (sumDigits(number) % 3 == 0) {
            printf("%g", (double)(number));
            printf("\n");
        }
    }
    return 0;
}

/*
 * Explanation:
 * We take the last digit of the number using % 10 inside a loop.
 * That digit is added to a running sum.
 * The number is shortened using / 10 until every digit has been processed.
 */
