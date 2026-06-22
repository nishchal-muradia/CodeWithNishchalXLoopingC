#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 9: Calculate and print the factorial of the given number.
    int number = 5;
    int value = 1;
    long long factorial = 1;

    do {
        factorial *= value;
        value++;
    } while (value <= number);

    printf("%g", (double)(number));
    printf("%s", "! = ");
    printf("%g", (double)(factorial));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We use a loop to multiply numbers step by step to build factorial values.
 * For a normal factorial question, the product is printed after the loop completes.
 * For a Strong number, factorials of individual digits are added and compared with the original number.
 */
