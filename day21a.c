#include <stdio.h>

int main() {
    int n,t,last,first,p=1; scanf("%d",&n); t=n; last=n%10; while(t>=10){t/=10;p*=10;} first=t; printf("%d",last*p+(n%p-last)+first);
    
    return 0;
}
