#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 8: Check whether the given number is an Armstrong number.
    int number = 9474;
    int temp = number;
    int digits = 0;

    do {
        digits++;
        temp /= 10;
    } while (temp > 0);

    int sum = 0;
    temp = number;
    do {
        int digit = temp % 10;
        int power = 1;
        int count = 1;
        do {
            power *= digit;
            count++;
        } while (count <= digits);
        sum += power;
        temp /= 10;
    } while (temp > 0);

    if (sum == number) {
        printf("%g", (double)(number));
        printf("%s", " is an Armstrong number.");
        printf("\n");
    } else {
        printf("%g", (double)(number));
        printf("%s", " is not an Armstrong number.");
        printf("\n");
    }
    return 0;
}

/*
 * Explanation:
 * We first count how many digits the number has.
 * Then every digit is raised to that digit count and added into a running sum.
 * If the final sum matches the original number, the code prints that it is an Armstrong number.
 */
