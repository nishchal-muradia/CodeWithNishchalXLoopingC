#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 7: Print a matrix, then calculate and display the sum of each row and the sum of each column.
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    for (int row = 0; row < 3; row++) {
        int rowSum = 0;
        for (int column = 0; column < 3; column++) {
            printf("%g", (double)(matrix[row][column]));
            printf("%s", " ");
            rowSum += matrix[row][column];
        }
        printf("%s", "| Row sum = ");
        printf("%g", (double)(rowSum));
        printf("\n");
    }

    for (int column = 0; column < 3; column++) {
        int columnSum = 0;
        for (int row = 0; row < 3; row++) {
            columnSum += matrix[row][column];
        }
        printf("%s", "Column ");
        printf("%g", (double)((column + 1)));
        printf("%s", " sum = ");
        printf("%g", (double)(columnSum));
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * Nested loops are used to visit every row and column of the matrix.
 * While printing each row, the code also adds values to calculate the row sum.
 * A second nested loop goes column by column to calculate each column sum.
 */
