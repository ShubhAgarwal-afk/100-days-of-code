#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main() {
    struct Student s[100];
    int n, top = 0;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid number of students\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter name, roll and marks of student %d: ", i + 1);
        if (scanf("%49s %d %d", s[i].name, &s[i].roll, &s[i].marks) != 3) {
            printf("Invalid input\n");
            return 1;
        }

        if (s[i].marks > s[top].marks)
            top = i;
    }

    printf("Topper: %s (Marks: %d)\n", s[top].name, s[top].marks);

    return 0;
}