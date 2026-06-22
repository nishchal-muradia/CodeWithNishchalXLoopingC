#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 10: Find and print the product of all digits of a given number.
    int number = 2345;
    int value = abs(number);
    int product = 1;

    if (value == 0) {
        product = 0;
    } else {
        while (value > 0) {
            product *= value % 10;
            value /= 10;
        }
    }

    printf("%s", "Product of digits = ");
    printf("%g", (double)(product));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We take each digit from the end of the number using % 10.
 * Every digit is multiplied into a running product.
 * The number is divided by 10 after each step so the loop can move to the next digit.
 */
