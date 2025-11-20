#include <stdio.h>

int main() {
    FILE *fp = fopen("example.txt", "w"); // Open file in write mode
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(fp, "Hello World!\n");
    fprintf(fp, "Welcome to C programming.\n");

    fclose(fp);
    printf("Data written successfully.\n");

    return 0;
}
