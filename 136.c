#include <stdio.h>

int main() {
    enum Choice{ADD=1,SUBTRACT=2,MULTIPLY=3};int c,a,b;scanf("%d%d%d",&c,&a,&b);switch(c){case ADD:printf("%d",a+b);break;case SUBTRACT:printf("%d",a-b);break;case MULTIPLY:printf("%d",a*b);break;default:printf("Invalid choice");}
    
    return 0;
}
