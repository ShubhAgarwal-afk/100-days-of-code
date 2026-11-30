#include <stdio.h>
#include <string.h>

enum Role { ADMIN, USER, GUEST };

int main() {
    char input[20];
    printf("Enter role: ");
    scanf("%19s", input);

    enum Role role;
    if (strcmp(input, "ADMIN") == 0) role = ADMIN;
    else if (strcmp(input, "USER") == 0) role = USER;
    else if (strcmp(input, "GUEST") == 0) role = GUEST;
    else {
        printf("Invalid role");
        return 1;
    }

    switch (role) {
        case ADMIN: printf("Welcome Admin!"); break;
        case USER:  printf("Welcome User!");  break;
        case GUEST: printf("Welcome Guest!"); break;
    }
    return 0;
}