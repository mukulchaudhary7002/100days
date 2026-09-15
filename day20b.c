#include <stdio.h>

int main() {
    long long n,p=1; int b[64],i=0; scanf("%lld",&n); while(n>0){b[i++]=1-(n%10);n/=10;} while(i>0)printf("%d",b[--i]);
    
    return 0;
}
