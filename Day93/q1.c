/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 93  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Find and print the student with the highest marks.
 */

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student students[5];
    int i, highest = 0;

    for (i = 0; i < 5; i++) {
        scanf("%49s %d %f",
              students[i].name,
              &students[i].roll_no,
              &students[i].marks);
    }

    for (i = 1; i < 5; i++) {
        if (students[i].marks > students[highest].marks) {
            highest = i;
        }
    }

    printf("Name: %s\n", students[highest].name);
    printf("Roll number: %d\n", students[highest].roll_no);
    printf("Marks: %.2f\n", students[highest].marks);

    return 0;
}
