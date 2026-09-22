#include <stdio.h>

int main() {
    int i,j,n; for(i=1;i<=9;i++){n=i<=5?2*i-1:18-2*i;for(j=1;j<=n;j++)printf("*");printf("\n");}
    return 0;
}
