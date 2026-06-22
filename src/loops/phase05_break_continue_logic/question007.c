#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 7: Continuously add numbers in a loop and stop the loop when the sum becomes greater than 100.
    int numbers[] = {12, 25, 30, 18, 22, 40};
    int sum = 0;

    for (int __i_number = 0; __i_number < (int)(sizeof(numbers) / sizeof(numbers[0])); __i_number++) { int number = numbers[__i_number];
        sum += number;
        if (sum > 100) {
            break;
        }
    }

    printf("%s", "Stopped at sum = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * The loop starts processing values normally.
 * When the required stopping condition becomes true, the break statement exits the loop immediately.
 * This prevents the remaining unnecessary values from being processed.
 */
