#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joiningDate;      // nested structure
};

int main() {
    struct Employee emp;

    printf("Enter name, ID and joining date (dd mm yyyy): ");
    scanf("%49s %d %d %d %d", emp.name, &emp.id,
          &emp.joiningDate.day,
          &emp.joiningDate.month,
          &emp.joiningDate.year);

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%d",
           emp.name, emp.id,
           emp.joiningDate.day,
           emp.joiningDate.month,
           emp.joiningDate.year);
    return 0;
}