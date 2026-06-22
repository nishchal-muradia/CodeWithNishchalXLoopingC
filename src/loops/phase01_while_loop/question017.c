#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 17: Print all prime numbers between 1 and 100.
    int number = 2;

    while (number <= 100) {
        bool prime = true;
        int divisor = 2;

        while (divisor * divisor <= number) {
            if (number % divisor == 0) {
                prime = false;
                break;
            }
            divisor++;
        }

        if (prime) {
            printf("%g", (double)(number));
            printf("\n");
        }
        number++;
    }
    return 0;
}

/*
 * Explanation:
 * We check divisibility using possible divisors starting from 2.
 * The loop only needs to test divisors up to the square root of the number.
 * If no divisor divides the number exactly, the number is treated as prime.
 */
