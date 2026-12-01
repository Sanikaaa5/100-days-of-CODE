/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 94  Question: 1
 * Date : 1-12-2026
 * PROBLEM STATEMENT:
 * Write a function that accepts a structure as parameter and prints its members.
 */

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

void printStudent(struct Student student) {
    printf("Name: %s\n", student.name);
    printf("Roll number: %d\n", student.roll_no);
    printf("Marks: %.2f\n", student.marks);
}

int main() {
    struct Student student;

    scanf("%49s", student.name);
    scanf("%d", &student.roll_no);
    scanf("%f", &student.marks);

    printStudent(student);

    return 0;
}
