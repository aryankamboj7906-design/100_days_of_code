#include <stdio.h>
struct s{ int r; char n[20]; };
int main()
{
    struct s a; scanf("%d%s",&a.r,a.n);
    printf("%d %s",a.r,a.n);
}
