#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 4: Search for a specific number in a list of inputs, and terminate the loop immediately when the number is found.
    int numbers[] = {4, 8, 15, 16, 23, 42};
    int target = 16;
    bool found = false;

    for (int __i_number = 0; __i_number < (int)(sizeof(numbers) / sizeof(numbers[0])); __i_number++) { int number = numbers[__i_number];
        if (number == target) {
            found = true;
            break;
        }
    }

    if (found) {
        printf("%g", (double)(target));
        printf("%s", " found.");
        printf("\n");
    } else {
        printf("%g", (double)(target));
        printf("%s", " not found.");
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * The loop starts processing values normally.
 * When the required stopping condition becomes true, the break statement exits the loop immediately.
 * This prevents the remaining unnecessary values from being processed.
 */
