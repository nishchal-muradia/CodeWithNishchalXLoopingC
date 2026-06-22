#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 3: Take 5 numbers as input, skip any number that is 0 using continue, and calculate the sum of the remaining numbers.
    int numbers[] = {10, 0, 25, 5, 0};
    int sum = 0;

    for (int __i_number = 0; __i_number < (int)(sizeof(numbers) / sizeof(numbers[0])); __i_number++) { int number = numbers[__i_number];
        if (number == 0) {
            continue;
        }
        sum += number;
    }

    printf("%s", "Sum = ");
    printf("%g", (double)(sum));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * The loop checks each value before doing the main work.
 * When the value should be skipped, continue jumps directly to the next repetition.
 * Only the remaining allowed values are printed or added.
 */
