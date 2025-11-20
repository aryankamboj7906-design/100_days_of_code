#include <stdio.h>

int main() {
    int arr[5] = {5, 10, 15, 20, 25};
    int *ptr = arr;

    printf("Addresses of array elements:\n");
    for (int i = 0; i < 5; i++) {
        printf("Address of arr[%d] = %p\n", i, ptr + i);
    }

    return 0;
}
