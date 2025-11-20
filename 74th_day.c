#include <stdio.h>

int main() {
    enum Month { Jan=1, Feb, Mar, Apr, May, Jun, Jul, Aug, Sep, Oct, Nov, Dec };
    
    enum Month m;
    m = Oct;

    printf("Month number of October is %d\n", m);

    return 0;
}
