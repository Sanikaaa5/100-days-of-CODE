/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 52  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * A file numbers.txt contains a list of integers separated by spaces. 
 * Read all integers, compute their sum and average, and print both.
 */

#include <stdio.h>

int main() {
    FILE *file;
    int number, count = 0;
    long long sum = 0;
    double average;

    file = fopen("numbers.txt", "r");

    if (file == NULL) {
        printf("Could not open numbers.txt");
        return 1;
    }

    while (fscanf(file, "%d", &number) == 1) {
        sum = sum + number;
        count++;
    }

    fclose(file);

    if (count == 0) {
        printf("The file has no numbers");
    } else {
        average = (double)sum / count;
        printf("Sum = %lld\n", sum);
        printf("Average = %.2f", average);
    }

    return 0;
}
