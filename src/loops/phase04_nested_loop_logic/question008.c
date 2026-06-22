#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 8: Print all Pythagorean triplets whose values are less than or equal to n.
    int n = 30;

    for (int a = 1; a <= n; a++) {
        for (int b = a; b <= n; b++) {
            for (int c = b; c <= n; c++) {
                if (a * a + b * b == c * c) {
                    printf("%g", (double)(a));
                    printf("%s", ", ");
                    printf("%g", (double)(b));
                    printf("%s", ", ");
                    printf("%g", (double)(c));
                    printf("\n");
                }
            }
        }
    }
    return 0;
}

/*
 * Explanation:
 * Three nested loops try possible values for a, b, and c.
 * For every combination, the code checks whether a squared plus b squared equals c squared.
 * Matching combinations are printed as Pythagorean triplets.
 */
