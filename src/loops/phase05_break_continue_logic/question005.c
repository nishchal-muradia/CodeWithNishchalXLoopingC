#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 5: Keep taking numbers from the user and print them until a negative number appears, then stop the loop.
    int inputs[] = {6, 12, 4, -1, 8};

    for (int __i_number = 0; __i_number < (int)(sizeof(inputs) / sizeof(inputs[0])); __i_number++) { int number = inputs[__i_number];
        if (number < 0) {
            break;
        }
        printf("%g", (double)(number));
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * The code reads sample numbers one at a time in a loop.
 * It keeps processing values while they are not negative.
 * When a negative value appears, the loop stops and the final result is printed.
 */
