#include <stdio.h>
int main(){
    int n,a[100],key; scanf("%d",&n);
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    scanf("%d",&key);
    for(int i=0;i<n;i++) if(a[i]==key)
    { 
        printf("Found"); return 0; 
    }
    printf("Not Found");
    
}
