#include <stdio.h>

int main() {
    int a[200],b[200],c[400],m,n,i=0,j=0,k=0;scanf("%d",&m);for(k=0;k<m;k++)scanf("%d",&a[k]);scanf("%d",&n);for(k=0;k<n;k++)scanf("%d",&b[k]);while(i<m&&j<n)c[k++]=(a[i]<b[j])?a[i++]:b[j++];while(i<m)c[k++]=a[i++];while(j<n)c[k++]=b[j++];for(i=0;i<k;i++)printf("%d ",c[i]);
    
    return 0;
}
