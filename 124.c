#include <stdio.h>

int main() {
    char s[100],d[100];int ch;FILE *a,*b;scanf("%99s%99s",s,d);a=fopen(s,"r");if(a==NULL){printf("Source file error");return 0;}b=fopen(d,"w");if(b==NULL){fclose(a);printf("Destination file error");return 0;}while((ch=fgetc(a))!=EOF)fputc(ch,b);fclose(a);fclose(b);printf("File copied");
    
    return 0;
}
