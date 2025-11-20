#include <stdio.h>

int main() {
    char *names[] = {"Alice", "Bob", "Charlie"};

    printf("Names using array of pointers:\n");
    for (int i = 0; i < 3; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}
