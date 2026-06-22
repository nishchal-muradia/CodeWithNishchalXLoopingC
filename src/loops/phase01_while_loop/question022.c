#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 22: Print the cube of each number from 1 to n.
    int n = 10;
    int number = 1;

    while (number <= n) {
        printf("%g", (double)(number));
        printf("%s", "^3 = ");
        printf("%g", (double)((number * number * number)));
        printf("\n");
        number++;
    }
    return 0;
}

/*
 * Explanation:
 * We loop from 1 to n.
 * For every number, the code multiplies the number three times.
 * The cube value is printed before the loop moves to the next number.
 */
