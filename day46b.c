#include <stdio.h>

int main() {
    char s[200];int seen[26]={0},i;scanf(" %199[^\n]",s);for(i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z'){if(seen[s[i]-'a']){printf("%c",s[i]);return 0;}seen[s[i]-'a']=1;}printf("No repeating lowercase letter");
    
    return 0;
}
