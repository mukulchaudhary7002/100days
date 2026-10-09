#include <stdio.h>

int main() {
    char s[200];int i;scanf(" %199[^\n]",s);for(i=0;s[i];i++)if(s[i]==' ')s[i]='-';printf("%s",s);
    
    return 0;
}
