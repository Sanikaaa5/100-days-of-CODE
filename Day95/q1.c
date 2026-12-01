/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 95  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Return a structure containing top student's details from a function.
 */

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTopStudent(struct Student students[], int count) {
    int i, highest = 0;

    for (i = 1; i < count; i++) {
        if (students[i].marks > students[highest].marks) {
            highest = i;
        }
    }

    return students[highest];
}

int main() {
    struct Student students[5];
    struct Student topStudent;
    int i;

    for (i = 0; i < 5; i++) {
        scanf("%49s %d %f",
              students[i].name,
              &students[i].roll_no,
              &students[i].marks);
    }

    topStudent = findTopStudent(students, 5);

    printf("Name: %s\n", topStudent.name);
    printf("Roll number: %d\n", topStudent.roll_no);
    printf("Marks: %.2f\n", topStudent.marks);

    return 0;
}
