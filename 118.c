#include <stdio.h>

int main() {
    int a[300],n,i,xor=0;scanf("%d",&n);for(i=0;i<n;i++){scanf("%d",&a[i]);xor^=a[i];}for(i=0;i<=n;i++)xor^=i;printf("%d",xor);
    
    return 0;
}
