#include <stdio.h>

int main() {
    int a,b,x,y,t; scanf("%d%d",&a,&b); x=a;y=b; while(y!=0){t=y;y=x%y;x=t;} if(x==0) printf("LCM=0"); else printf("LCM=%d",(a/x)*b);
    
    return 0;
}
