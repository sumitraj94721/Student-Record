#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    FILE *fp = fopen("students.dat", "ab+");  // creates file if not exists
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    struct Student s;
    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);
    getchar(); // clear newline

    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0'; // remove newline

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fwrite(&s, sizeof(s), 1, fp);  // store record in file
    printf("Record stored successfully!\n");

    fclose(fp);  // file closes automatically, no folder handling needed
    return 0;
}

