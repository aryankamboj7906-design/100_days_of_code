#include <stdio.h>

int main() {
    enum Status { Pending=1, InProgress=2, Completed=3, Cancelled=4 };
    enum Status s;

    s = Completed;

    if(s == Completed)
        printf("Task is completed\n");

    return 0;
}
