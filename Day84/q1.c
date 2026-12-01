/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 84  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
 */

#include <stdio.h>

enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main() {
    int status;

    scanf("%d", &status);

    switch (status) {
        case SUCCESS:
            printf("Success");
            break;

        case FAILURE:
            printf("Failure");
            break;

        case TIMEOUT:
            printf("Timeout");
            break;

        default:
            printf("Invalid status");
    }

    return 0;
}
