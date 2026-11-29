#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

// Accepts a structure as a parameter and prints its members
void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d\n",
           s.name, s.roll, s.marks);
}

int main() {
    struct Student s;

    printf("Enter name, roll and marks: ");
    if (scanf("%49s %d %d", s.name, &s.roll, &s.marks) != 3) {
        printf("Invalid input\n");
        return 1;
    }

    printStudent(s);

    return 0;
}