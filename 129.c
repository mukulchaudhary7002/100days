#include <stdio.h>

int main() {
    int x,sum=0,count=0;FILE *fp=fopen("numbers.txt","r");if(fp==NULL){printf("Cannot open numbers.txt");return 0;}while(fscanf(fp,"%d",&x)==1){sum+=x;count++;}fclose(fp);if(count)printf("Sum=%d Average=%.2f",sum,(float)sum/count);else printf("No numbers found");
    
    return 0;
}
