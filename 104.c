#include <stdio.h>

int main() {
    int n,x;long long l,r;scanf("%d",&n);for(x=1;x<=n;x++){l=(long long)x*(x+1)/2;r=(long long)n*(n+1)/2-(long long)(x-1)*x/2;if(l==r){printf("%d",x);return 0;}}printf("-1");
    
    return 0;
}
