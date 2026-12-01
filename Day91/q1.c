/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 91  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Define a structure Student with name, roll_no, and marks, then read and print one student's data.
 */

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student student;

    scanf("%49s", student.name);
    scanf("%d", &student.roll_no);
    scanf("%f", &student.marks);

    printf("Name: %s\n", student.name);
    printf("Roll number: %d\n", student.roll_no);
    printf("Marks: %.2f\n", student.marks);

    return 0;
}
