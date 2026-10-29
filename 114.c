#include <stdio.h>

int main() {
    char s[500];int last[256],i,start=0,best=0;scanf(" %499[^\n]",s);for(i=0;i<256;i++)last[i]=-1;for(i=0;s[i];i++){unsigned char c=s[i];if(last[c]>=start)start=last[c]+1;last[c]=i;if(i-start+1>best)best=i-start+1;}printf("%d",best);
    
    return 0;
}
