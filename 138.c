#include <stdio.h>

enum Color { RED, YELLOW, GREEN };

int main() {
    const char *names[] = { "RED", "YELLOW", "GREEN" };

    for (int c = RED; c <= GREEN; c++) {
        printf("%s=%d", names[c], c);
        if (c < GREEN) printf("\n");
    }
    return 0;
}