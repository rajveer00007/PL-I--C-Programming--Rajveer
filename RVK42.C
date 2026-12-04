/*

Program (42) -> Write a program to count the number of lines in a text file.

Solution: File Handling

*/

#include <stdio.h>

int main() 
    {
    FILE *fp;
    int ch;
    int count = 0;
    int has_chars = 0;

    // Open the file in read mode
    fp = fopen("student.txt", "r");

    // Check whether the file exists
    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    // Read each character from the file
    while ((ch = fgetc(fp)) != EOF) 
    {
        has_chars = 1;
        // Check for newline character
        if (ch == '\n') 
        {
            count++;
        }
    }

    // Count the last line if the file is not empty and doesn't end with '\n'
    if (has_chars && ch != '\n')
    {
        count++;
    }

    // Close the file
    fclose(fp);

    // Display the total number of lines
    printf("Total number of lines = %d\n", count);

    return 0;
}
