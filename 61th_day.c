#include <stdio.h>

int main() {
    int arr[100], n, value, i, j;

    printf("Enter number of elements (sorted array): ");
    scanf("%d", &n);

    printf("Enter %d elements in sorted order: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to insert: ");
    scanf("%d", &value);

    // Find position to insert
    for (i = 0; i < n; i++) {
        if (value < arr[i])
            break;
    }

    // Shift elements
    for (j = n; j > i; j--) {
        arr[j] = arr[j - 1];
    }

    arr[i] = value;
    n++;

    printf("Array after insertion in sorted order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
3
