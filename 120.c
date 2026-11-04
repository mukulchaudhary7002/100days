#include <stdio.h>

int main() {
    char s[300];int i,first=1;scanf(" %299[^\n]",s);for(i=0;s[i];i++){if(first&&s[i]>='a'&&s[i]<='z'){s[i]-=32;first=0;}else if(s[i]!=' ')first=0;}printf("%s",s);
    
    return 0;
}
