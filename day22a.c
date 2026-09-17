#include <stdio.h>

int main() {
    int n,t,d,f,s=0,i; scanf("%d",&n); t=n; while(t>0){d=t%10;f=1;for(i=1;i<=d;i++)f*=i;s+=f;t/=10;} if(s==n)printf("Strong number");else printf("Not strong");
    
    return 0;
}
