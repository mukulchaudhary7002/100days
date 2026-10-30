#include <stdio.h>

int main() {
    char a[300],b[300];int c[26]={0},i;scanf("%299s%299s",a,b);for(i=0;a[i];i++)if(a[i]>='a'&&a[i]<='z')c[a[i]-'a']++;for(i=0;b[i];i++)if(b[i]>='a'&&b[i]<='z')c[b[i]-'a']--;for(i=0;i<26;i++)if(c[i])break;printf(i==26?"Anagram":"Not Anagram");
    
    return 0;
}
