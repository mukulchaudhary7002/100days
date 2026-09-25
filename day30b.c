#include <stdio.h>

int main() {
    int n,a[100],i,p=0,m=0,z=0; scanf("%d",&n);for(i=0;i<n;i++){scanf("%d",&a[i]);if(a[i]>0)p++;else if(a[i]<0)m++;else z++;}printf("Positive=%d Negative=%d Zero=%d",p,m,z);
    
    return 0;
}
