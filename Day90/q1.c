/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 90 Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Define a struct with enum Gender and print person's gender.
 */

#include <stdio.h>

enum Gender {
    MALE = 1,
    FEMALE,
    OTHER
};

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person person;
    int choice;

    scanf("%49s", person.name);
    scanf("%d", &choice);

    switch (choice) {
        case MALE:
            person.gender = MALE;
            printf("%s's gender is Male", person.name);
            break;

        case FEMALE:
            person.gender = FEMALE;
            printf("%s's gender is Female", person.name);
            break;

        case OTHER:
            person.gender = OTHER;
            printf("%s's gender is Other", person.name);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
