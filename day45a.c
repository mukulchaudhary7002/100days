#include <stdio.h>

int main() {
    char s[200],c;int i,n=0;scanf(" %199[^\n]",s);scanf(" %c",&c);for(i=0;s[i];i++)if(s[i]==c)n++;printf("%d",n);
    
    return 0;
}
