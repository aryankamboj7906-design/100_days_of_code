#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 5)
            continue;  // Skip printing 5

        printf("%d ", i);
    }
    return 0;
}
