/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 77  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.
 */


#include <stdio.h>

int main() {
    FILE *input, *output;
    int ch;

    input = fopen("input.txt", "r");

    if (input == NULL) {
        printf("Could not open input.txt");
        return 1;
    }

    output = fopen("output.txt", "w");

    if (output == NULL) {
        printf("Could not create output.txt");
        fclose(input);
        return 1;
    }

    while ((ch = fgetc(input)) != EOF) {
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 32;
        }

        fputc(ch, output);
    }

    fclose(input);
    fclose(output);

    printf("Uppercase text saved in output.txt");

    return 0;
}
