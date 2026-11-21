#include <stdio.h>

int main() {
    enum Role{ADMIN=1,USER=2,GUEST=3};int r;scanf("%d",&r);switch(r){case ADMIN:printf("Welcome Admin");break;case USER:printf("Welcome User");break;case GUEST:printf("Welcome Guest");break;default:printf("Invalid role");}
    
    return 0;
}
