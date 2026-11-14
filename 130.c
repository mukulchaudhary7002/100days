#include <stdio.h>

int main() {
    struct Student{char name[50];int roll;float marks;}s;int i;FILE *fp=fopen("students.txt","w");if(fp==NULL){printf("File error");return 0;}for(i=0;i<3;i++){scanf("%49s%d%f",s.name,&s.roll,&s.marks);fprintf(fp,"%s %d %.2f\n",s.name,s.roll,s.marks);}fclose(fp);fp=fopen("students.txt","r");while(fscanf(fp,"%49s%d%f",s.name,&s.roll,&s.marks)==3)printf("%s %d %.2f\n",s.name,s.roll,s.marks);fclose(fp);
    
    return 0;
}
