#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 27: Find the LCM (Least Common Multiple) of two given numbers.
    int first = 12;
    int second = 18;
    int a = first;
    int b = second;

    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    int hcf = abs(a);
    int lcm = abs(first * second) / hcf;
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
