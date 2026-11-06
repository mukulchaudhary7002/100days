#include <stdio.h>

int main() {
    char line[200];FILE *fp=fopen("info.txt","r");if(fp==NULL){printf("Cannot open file");return 0;}while(fgets(line,sizeof(line),fp)!=NULL)printf("%s",line);fclose(fp);
    
    return 0;
}
