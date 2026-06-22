#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 8: Print all prime numbers between 1 and 100.
    for (int number = 2; number <= 100; number++) {
        bool prime = true;

        for (int divisor = 2; divisor * divisor <= number; divisor++) {
            if (number % divisor == 0) {
                prime = false;
                break;
            }
        }

        if (prime) {
            printf("%g", (double)(number));
            printf("\n");
        }
    }
    return 0;
}

/*
 * Explanation:
 * We check divisibility using possible divisors starting from 2.
 * The loop only needs to test divisors up to the square root of the number.
 * If no divisor divides the number exactly, the number is treated as prime.
 */
