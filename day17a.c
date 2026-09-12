#include <stdio.h>

int main() {
    int n,t,d,digits=0,sum=0,p,i; scanf("%d",&n); if(n<0){printf("Not Armstrong");return 0;} t=n; if(t==0)digits=1; while(t>0){digits++;t/=10;} t=n; while(t>0){d=t%10;p=1;for(i=0;i<digits;i++)p*=d;sum+=p;t/=10;} if(n==sum)printf("Armstrong");else printf("Not Armstrong");
    return 0;
}
