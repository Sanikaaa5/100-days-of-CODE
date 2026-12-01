/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 89  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Show that enums store integers by printing assigned values.
 */

#include <stdio.h>

enum Status {
    SUCCESS = 10,
    FAILURE = 20,
    TIMEOUT = 30
};

int main() {
    enum Status status;

    status = SUCCESS;
    printf("%d\n", status);

    status = FAILURE;
    printf("%d\n", status);

    status = TIMEOUT;
    printf("%d\n", status);

    return 0;
}
