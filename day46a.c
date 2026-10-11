#include <stdio.h>

int main() {
    char s[200];int i,j=0;scanf(" %199[^\n]",s);for(i=0;s[i];i++){char x=s[i];if(!(x=='a'||x=='e'||x=='i'||x=='o'||x=='u'||x=='A'||x=='E'||x=='I'||x=='O'||x=='U'))s[j++]=s[i];}s[j]='\0';printf("%s",s);
    
    return 0;
}
