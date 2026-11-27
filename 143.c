#include <stdio.h>

int main() {
    struct Student{char name[50];int roll;float marks;}s[5];int i,best=0;for(i=0;i<5;i++)scanf("%49s%d%f",s[i].name,&s[i].roll,&s[i].marks);for(i=1;i<5;i++)if(s[i].marks>s[best].marks)best=i;printf("Top student: %s Roll: %d Marks: %.2f",s[best].name,s[best].roll,s[best].marks);
    
    return 0;
}
