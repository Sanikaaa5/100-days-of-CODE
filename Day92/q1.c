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
        printf("Enter name, roll number, and marks: ");
        scanf("%49s %d %f",
              students[i].name,
              &students[i].roll_no,
              &students[i].marks);
    }

    printf("\nStudent details:\n");

    for (i = 0; i < 5; i++) {
        printf("%s %d %.2f\n",
               students[i].name,
               students[i].roll_no,
               students[i].marks);
    }

    return 0;
}
