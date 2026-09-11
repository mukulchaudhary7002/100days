#include <stdio.h>

int main() {
    int n,b[32],i=0; scanf("%d",&n); if(n==0) printf("0"); else {while(n>0){b[i++]=n%2;n/=2;} while(i>0) printf("%d",b[--i]);}
    
    return 0;
}
