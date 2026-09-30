#include <stdio.h>

int main() {
    int a[100],n,i,j,t,found=0;scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);for(i=0;i<n-1;i++)for(j=i+1;j<n;j++)if(a[i]<a[j]){t=a[i];a[i]=a[j];a[j]=t;}for(i=1;i<n;i++)if(a[i]!=a[0]){printf("%d",a[i]);found=1;break;}if(!found)printf("No second largest");
    
    return 0;
}
