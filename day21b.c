#include <stdio.h>

int main() {
    int n,i,s=0; scanf("%d",&n); for(i=1;i<n;i++)if(n%i==0)s+=i; if(s==n&&n>0)printf("Perfect number");else printf("Not perfect");
    
    return 0;
}
