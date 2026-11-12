#include <stdio.h>

int main() {
    int ch,v=0,c=0;FILE *fp=fopen("input.txt","r");if(fp==NULL){printf("Cannot open file");return 0;}while((ch=fgetc(fp))!=EOF){if(ch>='A'&&ch<='Z')ch+=32;if(ch>='a'&&ch<='z'){if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')v++;else c++;}}printf("Vowels=%d Consonants=%d",v,c);fclose(fp);
    
    return 0;
}
