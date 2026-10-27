#include <stdio.h>

int main() {
    int a[200],n,i,best,cur;scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);best=cur=a[0];for(i=1;i<n;i++){cur=(cur+a[i]>a[i])?cur+a[i]:a[i];if(cur>best)best=cur;}printf("%d",best);
    
    return 0;
}
