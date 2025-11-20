#include <stdio.h>

int main() {
    char str[100];
    FILE *fp = fopen("example.txt", "r"); // Open file in read mode

    if (fp == NULL) {
        printf("File not found!\n");
        return 1;
    }

    printf("File content:\n");
    while (fgets(str, sizeof(str), fp) != NULL) {
        printf("%s", str);
    }

    fclose(fp);
    return 0;
}
