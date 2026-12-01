/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 80  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Store multiple student records (name, roll number, marks) into a file using fprintf().
 * Then read them using fscanf() and display each record.
 */

#include <stdio.h>

int main() {
    FILE *file;
    char name[50];
    int rollNumber, n, i;
    float marks;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    file = fopen("students.txt", "w");

    if (file == NULL) {
        printf("Could not create the file");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter name, roll number, and marks: ");
        scanf("%49s %d %f", name, &rollNumber, &marks);

        fprintf(file, "%s %d %.2f\n", name, rollNumber, marks);
    }

    fclose(file);

    file = fopen("students.txt", "r");

    if (file == NULL) {
        printf("Could not open the file");
        return 1;
    }

    printf("\nStudent records:\n");

    while (fscanf(file, "%49s %d %f", name, &rollNumber, &marks) == 3) {
        printf("Name: %s, Roll number: %d, Marks: %.2f\n",
               name, rollNumber, marks);
    }

    fclose(file);

    return 0;
}
