#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Manual length calculation
    for (i = 0; str[i] != '\0'; i++);

    printf("Length (manual): %d\n", i - 1);  // -1 because fgets adds newline
    printf("Length (strlen): %lu\n", strlen(str) - 1);

    return 0;
}
