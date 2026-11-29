#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

// Returns the structure of the student with the highest marks
struct Student getTopStudent(struct Student s[], int n) {
    int top = 0;

    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[top].marks)
            top = i;
    }
    return s[top];
}

int main() {
    struct Student s[100];
    int n;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid number of students\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter name, roll and marks of student %d: ", i + 1);
        scanf("%49s %d %d", s[i].name, &s[i].roll, &s[i].marks);
    }

    struct Student topper = getTopStudent(s, n);

    printf("Top Student: %s | Roll: %d | Marks: %d\n",
           topper.name, topper.roll, topper.marks);

    return 0;
}