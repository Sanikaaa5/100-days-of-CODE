/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 82  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
 */


#include <stdio.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN
};

int main() {
    int value;

    scanf("%d", &value);

    switch (value) {
        case RED:
            printf("Stop");
            break;

        case YELLOW:
            printf("Wait");
            break;

        case GREEN:
            printf("Go");
            break;

        default:
            printf("Invalid value");
    }

    return 0;
}
