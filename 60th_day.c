#include <stdio.h>

int main() {
    int arr[100], n, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to insert at end: ");
    scanf("%d", &value);

    arr[n] = value;
    n++;

    printf("Array after insertion at end:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
