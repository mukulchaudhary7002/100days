#include <stdio.h>

int main() {
    char s[200];int i;scanf(" %199[^\n]",s);for(i=0;s[i]!='\0';i++)printf("%c\n",s[i]);
    
    return 0;
}
