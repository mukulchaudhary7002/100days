#include <stdio.h>

int main() {
    FILE *fp=fopen("input.txt","r");int ch,chars=0,words=0,lines=0,inword=0,any=0;if(fp==NULL){printf("Cannot open input.txt");return 0;}while((ch=fgetc(fp))!=EOF){chars++;any=1;if(ch=='\n')lines++;if(ch==' '||ch=='\n'||ch=='\t')inword=0;else if(!inword){words++;inword=1;}}if(any&&chars>0){if(lines==0)lines=1;}printf("Characters=%d Words=%d Lines=%d",chars,words,lines);fclose(fp);
    
    return 0;
}
