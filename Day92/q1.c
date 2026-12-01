/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 92  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Store details of 5 students in an array of structures and print all.
 */

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student students[5];
    int i;

    for (i = 0; i < 5; i++) {
        scanf("%49s", students[i].name);
        scanf("%d", &students[i].roll_no);
        scanf("%f", &students[i].marks);
    }

    for (i = 0; i < 5; i++) {
        printf("Name: %s\n", students[i].name);
        printf("Roll number: %d\n", students[i].roll_no);
        printf("Marks: %.2f\n\n", students[i].marks);
    }

    return 0;
}
