#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

bool isArmstrong(int number) {
    if (number < 0) {
        return false;
    }

    int digits = 0;
    int temp = number;
    do {
        digits++;
        temp /= 10;
    } while (temp > 0);

    int sum = 0;
    temp = number;
    do {
        int digit = temp % 10;
        int power = 1;
        for (int i = 1; i <= digits; i++) {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    } while (temp > 0);

    return sum == number;
}

int main(void) {
    // Question 8: Print all Armstrong numbers between 1 and 1000.
    for (int number = 1; number <= 1000; number++) {
        if (isArmstrong(number)) {
            printf("%g", (double)(number));
            printf("\n");
        }
    }
    return 0;
}

/*
 * Explanation:
 * We first count how many digits the number has.
 * Then every digit is raised to that digit count and added into a running sum.
 * If the final sum matches the original number, the code prints that it is an Armstrong number.
 */
