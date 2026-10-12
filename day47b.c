#include <stdio.h>

int main() {
    char s[300];int i=0,len=0,max=0,start=0,best=0;scanf(" %299[^\n]",s);while(1){if(s[i]!=' '&&s[i]!='\0')len++;else{if(len>max){max=len;best=start;}len=0;start=i+1;}if(s[i]=='\0')break;i++;}printf("%.*s",max,s+best);
    
    return 0;
}
