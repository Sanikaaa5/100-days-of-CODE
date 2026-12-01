/*
 * Name : Sanika
 * Roll no. : 590042652
 * Day : 76  Question: 1
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:
 * Ask the user for a filename. Check if it exists by trying to open it in read mode. 
 * If the file pointer is NULL, print an error message; otherwise, read and display its content.
 */ 

#include <stdio.h>

int main() {
    FILE *file;
    char filename[100];
    char line[200];

    printf("Enter the filename: ");
    scanf("%99s", filename);

    file = fopen(filename, "r");

    if (file == NULL) {
        printf("Error: File could not be opened");
    } else {
        while (fgets(line, sizeof(line), file) != NULL) {
            printf("%s", line);
        }

        fclose(file);
    }

    return 0;
}
