#include <stdio.h>

int main() {
    enum Color { Red, Green, Blue };
    enum Color c;

    c = Green;

    switch(c) {
        case Red: printf("Color is Red\n"); break;
        case Green: printf("Color is Green\n"); break;
        case Blue: printf("Color is Blue\n"); break;
        default: printf("Unknown color\n");
    }

    return 0;
}
