#include <stdio.h>

int main() {
    int a[200],n,i,j;long long p;scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);for(i=0;i<n;i++){p=1;for(j=0;j<n;j++)if(i!=j)p*=a[j];printf("%lld ",p);}
    
    return 0;
}
