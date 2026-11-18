#include <stdio.h>

int main() {
    enum Status{SUCCESS=1,FAILURE=2,TIMEOUT=3};int x;scanf("%d",&x);switch(x){case SUCCESS:printf("Operation successful");break;case FAILURE:printf("Operation failed");break;case TIMEOUT:printf("Operation timed out");break;default:printf("Invalid status");}
    
    return 0;
}
