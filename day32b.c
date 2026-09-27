#include <stdio.h>

int main() {
    int n,c[10]={0},d,m=0,i;scanf("%d",&n);if(n<0)n=-n;if(n==0)c[0]=1;while(n){c[n%10]++;n/=10;}for(i=0;i<10;i++)if(c[i]>c[m])m=i;printf("Most frequent digit=%d count=%d",m,c[m]);
    
    return 0;
}
