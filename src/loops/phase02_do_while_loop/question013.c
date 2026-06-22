#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 13: Keep taking numbers from the user until a negative number is entered, then count how many positive numbers were entered.
    int inputs[] = {3, 8, 0, 11, -2};
    int index = 0;
    int positiveCount = 0;
    int number;

    do {
        number = inputs[index];
        index++;

        if (number > 0) {
            positiveCount++;
        }
    } while (number >= 0);

    printf("%s", "Positive numbers entered = ");
    printf("%g", (double)(positiveCount));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * The code reads sample numbers one at a time in a loop.
 * It keeps processing values while they are not negative.
 * When a negative value appears, the loop stops and the final result is printed.
 */
