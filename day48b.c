#include <stdio.h>

int main() {
    char s[300];int i=0,j,k;scanf(" %299[^\n]",s);while(s[i]){j=i;while(s[j]&&s[j]!=' ')j++;for(k=j-1;k>=i;k--)putchar(s[k]);if(s[j]==' ')putchar(' ');i=j+1;}
    
    return 0;
}
