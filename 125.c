#include <stdio.h>

int main() {
    char line[300];FILE *fp=fopen("info.txt","a");if(fp==NULL){printf("Cannot open file");return 0;}getchar();fgets(line,sizeof(line),stdin);fprintf(fp,"%s",line);fclose(fp);printf("Text appended");
    
    return 0;
}
