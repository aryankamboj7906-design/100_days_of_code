#include <stdio.h>

int main() {
    enum Day { Sunday, Monday, Tuesday, Wednesday, Thursday, Friday, Saturday };
    
    enum Day today;
    today = Wednesday;

    printf("Day number of Wednesday is %d\n", today);

    return 0;
}
