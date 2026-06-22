#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    // Question 12: Create a menu-driven program that allows the user to choose and perform different operations.
    int choices[] = {1, 2, 3, 4, 0};
    int first = 20;
    int second = 5;
    int index = 0;
    int choice;

    do {
        choice = choices[index];
        index++;

        switch (choice) {
            case 1:
                printf("%s", "Add = ");
                printf("%g", (double)((first + second)));
                printf("\n");
                break;
            case 2:
                printf("%s", "Subtract = ");
                printf("%g", (double)((first - second)));
                printf("\n");
                break;
            case 3:
                printf("%s", "Multiply = ");
                printf("%g", (double)((first * second)));
                printf("\n");
                break;
            case 4:
                printf("%s", "Divide = ");
                printf("%g", (double)((first / second)));
                printf("\n");
                break;
            case 0:
                printf("%s", "Exit menu.");
                printf("\n");
                break;
            default:
                printf("%s", "Invalid choice.");
                printf("\n");
        }
    } while (choice != 0);
    return 0;
}

/*
 * Explanation:
 * The code stores sample menu choices and processes them one by one.
 * A switch statement decides which operation to perform for each choice.
 * The loop continues until the exit choice is reached.
 */
