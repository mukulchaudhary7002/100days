#include <stdio.h>

int main() {
    char s[100];int i,j,k;scanf(" %99[^\n]",s);for(i=0;s[i];i++)for(j=i;s[j];j++){for(k=i;k<=j;k++)putchar(s[k]);printf("\n");}
    
    return 0;
}
