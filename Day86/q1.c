/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 86  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
 */


#include <stdio.h>

enum Choice {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main() {
    int choice, first, second;

    scanf("%d", &choice);
    scanf("%d%d", &first, &second);

    switch (choice) {
        case ADD:
            printf("%d", first + second);
            break;

        case SUBTRACT:
            printf("%d", first - second);
            break;

        case MULTIPLY:
            printf("%d", first * second);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
