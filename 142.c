#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main() {
    struct Student s[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter name, roll and marks of student %d: ", i + 1);
        if (scanf("%49s %d %d", s[i].name, &s[i].roll, &s[i].marks) != 3) {
            printf("Invalid input\n");
            return 1;
        }
    }

    printf("\n%-20s %-10s %-10s\n", "Name", "Roll", "Marks");

    for (int i = 0; i < 5; i++) {
        printf("%-20s %-10d %-10d\n",
               s[i].name, s[i].roll, s[i].marks);
    }

    return 0;
}