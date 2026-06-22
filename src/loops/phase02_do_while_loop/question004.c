#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 4: Keep taking numbers from the user until 0 is entered, then print the largest number among all inputs.
    int inputs[] = {12, 4, 45, 9, 0};
    int index = 0;
    int largest = INT_MIN;
    int number;

    do {
        number = inputs[index];
        index++;
        if (number != 0 && number > largest) {
            largest = number;
        }
    } while (number != 0);

    printf("%s", "Largest = ");
    printf("%g", (double)(largest));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * The code reads sample numbers one by one using a loop.
 * Each value is processed until the sentinel value 0 appears.
 * When 0 is found, the loop stops and the accumulated result is printed.
 */
