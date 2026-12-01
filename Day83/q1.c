/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 83  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Create an enum for months and print how many days each month has.
 */

#include <stdio.h>

enum Month {
    JANUARY = 1, FEBRUARY, MARCH, APRIL,
    MAY, JUNE, JULY, AUGUST,
    SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
};

int main() {
    printf("%d. January has 31 days\n", JANUARY);
    printf("%d. February has 28 days\n", FEBRUARY);
    printf("%d. March has 31 days\n", MARCH);
    printf("%d. April has 30 days\n", APRIL);
    printf("%d. May has 31 days\n", MAY);
    printf("%d. June has 30 days\n", JUNE);
    printf("%d. July has 31 days\n", JULY);
    printf("%d. August has 31 days\n", AUGUST);
    printf("%d. September has 30 days\n", SEPTEMBER);
    printf("%d. October has 31 days\n", OCTOBER);
    printf("%d. November has 30 days\n", NOVEMBER);
    printf("%d. December has 31 days\n", DECEMBER);

    return 0;
}
