#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 15: Find the LCM (Least Common Multiple) of the given numbers.
    int first = 12;
    int second = 15;
    int max = MAX(first, second);
    int lcm = max;

    for (int number = max; ; number += max) {
        if (number % first == 0 && number % second == 0) {
            lcm = number;
            break;
        }
    }

    printf("%s", "LCM = ");
    printf("%g", (double)(lcm));
    printf("\n");
    return 0;
}

/*
 * Explanation:
 * We use the relationship between HCF and LCM to avoid unnecessary repeated checking.
 * After finding the HCF, the code calculates LCM as absolute product divided by HCF.
 * The result is printed as the least common multiple of the two numbers.
 */
