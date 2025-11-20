#include <stdio.h>

typedef struct {
    int id;
    char name[20];
    float marks;
} Student;

int main() {
    Student s1 = {101, "Alice", 95.5};
    FILE *fp = fopen("student.dat", "wb"); // Write binary
    if (fp == NULL) return 1;

    fwrite(&s1, sizeof(Student), 1, fp);
    fclose(fp);

    Student s2;
    fp = fopen("student.dat", "rb"); // Read binary
    fread(&s2, sizeof(Student), 1, fp);
    fclose(fp);

    printf("ID: %d, Name: %s, Marks: %.2f\n", s2.id, s2.name, s2.marks);
    return 0;
}
