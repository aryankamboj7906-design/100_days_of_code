#include <stdio.h>

int main() {
    FILE *fp = fopen("example.txt", "a"); // Open file in append mode
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(fp, "This is appended text.\n");

    fclose(fp);
    printf("Data appended successfully.\n");
    return 0;
}
