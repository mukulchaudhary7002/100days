#include <stdio.h>

int main() {
    int u; float b=0; scanf("%d",&u); if(u<0) printf("Invalid units"); else {if(u>300){b+=(u-300)*12;u=300;} if(u>200){b+=(u-200)*10;u=200;} if(u>100){b+=(u-100)*7;u=100;} b+=u*5; printf("Bill = Rs.%.2f",b);}
    
    return 0;
}
