#include <stdio.h>

int main() {
    char s[200],words[30][50];int i=0,j=0,k=0,n=0;scanf(" %199[^\n]",s);while(1){if(s[i]!=' '&&s[i]!='\0')words[n][j++]=s[i];else if(j>0){words[n][j]='\0';n++;j=0;}if(!s[i])break;i++;}for(k=0;k<n-1;k++)printf("%c.",words[k][0]);if(n>0)printf("%s",words[n-1]);
    
    return 0;
}
