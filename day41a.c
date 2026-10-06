#include <stdio.h>

int main() {
    char s[200];int i=0;scanf(" %199[^\n]",s);while(s[i]!='\0')i++;printf("Length=%d",i);
    
    return 0;
}
