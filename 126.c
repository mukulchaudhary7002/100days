#include <stdio.h>

int main() {
    char name[100],line[200];FILE *fp;scanf("%99s",name);fp=fopen(name,"r");if(fp==NULL){printf("File does not exist");return 0;}while(fgets(line,sizeof(line),fp))printf("%s",line);fclose(fp);
    
    return 0;
}
