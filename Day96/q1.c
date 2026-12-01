/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 96  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Create Employee structure with nested Date structure for joining date and print details.
 */


#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joiningDate;
};

int main() {
    struct Employee employee;

    scanf("%49s", employee.name);
    scanf("%d", &employee.id);
    scanf("%d%d%d",
          &employee.joiningDate.day,
          &employee.joiningDate.month,
          &employee.joiningDate.year);

    printf("Name: %s\n", employee.name);
    printf("ID: %d\n", employee.id);
    printf("Joining date: %02d/%02d/%d\n",
           employee.joiningDate.day,
           employee.joiningDate.month,
           employee.joiningDate.year);

    return 0;
}
