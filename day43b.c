#include <stdio.h>

int main() {
    char s[200];int i,n=0,ok=1;scanf(" %199[^\n]",s);while(s[n])n++;for(i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;printf(ok?"Palindrome":"Not palindrome");
    
    return 0;
}
