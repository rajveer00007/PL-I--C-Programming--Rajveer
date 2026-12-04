/*

Program (41) -> Write a program to create a file, store the details of a student (Roll No., Name, and Marks), and display the stored data.

Solution: File Handling

*/

#include <stdio.h>

int main() {
    FILE *fp;
    int roll_no;
    char name[50];
    float marks;
    char ch;

    // 1. Take student details from the user
    printf("Enter Roll Number: ");
    scanf("%d", &roll_no);

    printf("Enter Student Name: ");
    scanf(" %[^\n]", name); // Allows full names with spaces

    printf("Enter Marks: ");
    scanf("%f", &marks);

    // 2. Create and open the file in write mode
    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Unable to create file.\n");
        return 1;
    }

    // 3. Write student details into the file
    fprintf(fp, "Roll Number: %d\n", roll_no);
    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Marks: %.2f\n", marks);

    // 4. Close the file after writing
    fclose(fp);
    printf("\nStudent details stored successfully!\n");

    // 5. Reopen the file in read mode
    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    // 6. Read and display the stored data character by character
    printf("\n--- Student Details ---\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    // 7. Close the file after reading
    fclose(fp);

    return 0;
}
