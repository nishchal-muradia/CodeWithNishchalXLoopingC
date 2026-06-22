#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 6: Print a pattern where the i-th row prints the value i x i.
    int rows = 5;

    for (int row = 1; row <= rows; row++) {
        int value = row * row;
        for (int column = 1; column <= row; column++) {
            printf("%g", (double)(value));
            printf("%s", " ");
        }
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * The outer loop controls the rows of the pattern.
 * Inner loops print the required spaces, stars, numbers, or letters for each row.
 * After each row is complete, System.out.println() moves the output to the next line.
 */
