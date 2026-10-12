#include <stdio.h>

int main() {
    char a[200],b[200];int c[256]={0},i;scanf("%199s%199s",a,b);for(i=0;a[i];i++)c[(unsigned char)a[i]]++;for(i=0;b[i];i++)c[(unsigned char)b[i]]--;for(i=0;i<256;i++)if(c[i])break;printf(i==256?"Anagram":"Not Anagram");
    
    return 0;
}
