/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 78  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Read a text file and count how many vowels and consonants are in the file.
 * Ignore digits and special characters.
 */


#include <stdio.h>

int main() {
    FILE *file;
    char filename[100];
    int ch, vowels = 0, consonants = 0;

    printf("Enter the filename: ");
    scanf("%99s", filename);

    file = fopen(filename, "r");

    if (file == NULL) {
        printf("Could not open the file");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;
        }

        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    fclose(file);

    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d", consonants);

    return 0;
}
