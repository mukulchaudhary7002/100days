#include <stdio.h>

int main() {
    int ch;FILE *in=fopen("input.txt","r"),*out;if(in==NULL){printf("Cannot open input.txt");return 0;}out=fopen("output.txt","w");if(out==NULL){fclose(in);printf("Cannot create output.txt");return 0;}while((ch=fgetc(in))!=EOF){if(ch>='a'&&ch<='z')ch-=32;fputc(ch,out);}fclose(in);fclose(out);printf("Converted file saved");
    
    return 0;
}
