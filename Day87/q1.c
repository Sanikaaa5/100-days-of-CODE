/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 87  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
 */

#include <stdio.h>

enum Role {
    ADMIN = 1,
    USER,
    GUEST
};

int main() {
    int role;

    scanf("%d", &role);

    switch (role) {
        case ADMIN:
            printf("Welcome, Admin");
            break;

        case USER:
            printf("Welcome, User");
            break;

        case GUEST:
            printf("Welcome, Guest");
            break;

        default:
            printf("Invalid role");
    }

    return 0;
}
