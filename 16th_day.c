#include <math.h>
#include <stdio.h>
int main(){
    int n,t,s=0,d; scanf("%d",&n);
    t=n; while(t){ d=t%10; s+=d*d*d; t/=10; }
    printf(s==n?"Armstrong":"Not Armstrong");
}
