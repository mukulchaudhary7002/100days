#include <stdio.h>

int main() {
    char s[200];int i,n=0;char t;scanf(" %199[^\n]",s);while(s[n])n++;for(i=0;i<n/2;i++){t=s[i];s[i]=s[n-1-i];s[n-1-i]=t;}printf("%s",s);
    
    return 0;
}
