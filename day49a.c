#include <stdio.h>

int main() {
    char s[200];int i,word=1;scanf(" %199[^\n]",s);for(i=0;s[i];i++)if(s[i]!=' '&&word){printf("%c.",s[i]);word=0;}else if(s[i]==' ')word=1;
    
    return 0;
}
