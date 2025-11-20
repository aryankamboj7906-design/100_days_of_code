#include <stdio.h>

int main() {
    int i = 0;

    while (i < 10) {
        i++;

        if (i == 7)
            continue;  // Skip printing 7

        printf("%d ", i);
    }

    return 0;
}
