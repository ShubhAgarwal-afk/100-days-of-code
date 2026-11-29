#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student s;

    printf("Name: ");
    if (scanf(" %49[^\n]", s.name) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Roll: ");
    if (scanf("%d", &s.roll_no) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Marks: ");
    if (scanf("%d", &s.marks) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Name: %s | Roll: %d | Marks: %d\n",
           s.name, s.roll_no, s.marks);

    return 0;
}