#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 9: Check whether the given number is a prime number.
    int number = 31;
    bool prime = number > 1;

    for (int divisor = 2; divisor * divisor <= number; divisor++) {
        if (number % divisor == 0) {
            prime = false;
            break;
        }
    }

    if (prime) {
        printf("%g", (double)(number));
        printf("%s", " is prime.");
        printf("\n");
    } else {
        printf("%g", (double)(number));
        printf("%s", " is not prime.");
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * We check divisibility using possible divisors starting from 2.
 * The loop only needs to test divisors up to the square root of the number.
 * If no divisor divides the number exactly, the number is treated as prime.
 */
