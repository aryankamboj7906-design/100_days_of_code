#include <stdio.h>

int main() {
    int arr[3] = {100, 200, 300};
    int (*ptr)[3] = &arr; // Pointer to the whole array

    printf("Accessing using pointer to array:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", (*ptr)[i]);
    }

    return 0;
}
