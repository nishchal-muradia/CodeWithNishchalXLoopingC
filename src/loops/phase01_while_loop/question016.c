#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 16: Check whether the given number is a Perfect number.
    int number = 28;
    int divisor = 1;
    int sum = 0;

    while (divisor <= number / 2) {
        if (number % divisor == 0) {
            sum += divisor;
        }
        divisor++;
    }

    if (sum == number) {
        printf("%g", (double)(number));
        printf("%s", " is a Perfect number.");
        printf("\n");
    } else {
        printf("%g", (double)(number));
        printf("%s", " is not a Perfect number.");
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * We test possible factors of the number using a loop.
 * Every proper factor is added to a running sum.
 * If that sum becomes equal to the original number, the number is printed as a Perfect number.
 */
