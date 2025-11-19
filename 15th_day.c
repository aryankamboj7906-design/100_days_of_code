#include <stdio.h>
int main(){
    int n,c=0; scanf("%d",&n);
    while(n){ c++; n/=10; }
    printf("%d",c);
}
