#include <stdio.h>

int main() {
    int a[10][10],n,i,j,ok=1;scanf("%d",&n);for(i=0;i<n;i++)for(j=0;j<n;j++)scanf("%d",&a[i][j]);for(i=0;i<n;i++)for(j=i+1;j<n;j++)if(a[i][i]==a[j][j])ok=0;printf(ok?"Distinct":"Not distinct");
    
    return 0;
}
