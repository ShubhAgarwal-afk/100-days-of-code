#include <stdio.h>

int main() {
    char name[100];
    int age;

    printf("Enter name: ");
    scanf("%99s", name);          // reads one word (up to 99 chars)
    printf("Enter age: ");
    scanf("%d", &age);

    FILE *fp = fopen("info.txt", "w");   // "w" creates the file (or overwrites it)
    if (fp == NULL) {
        printf("Error: could not create file.");
        return 1;
    }

    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Age: %d\n", age);
    fclose(fp);                          // flush and close

    printf("File created successfully! Data written to info.txt");
    return 0;
}