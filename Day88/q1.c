/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 88  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Print all enum names and integer values using a loop.
 */

#include <stdio.h>

enum Role {
    ADMIN = 1,
    USER,
    GUEST
};

int main() {
    char names[3][10] = {"ADMIN", "USER", "GUEST"};
    enum Role roles[3] = {ADMIN, USER, GUEST};
    int i;

    for (i = 0; i < 3; i++) {
        printf("%s = %d\n", names[i], roles[i]);
    }

    return 0;
}
