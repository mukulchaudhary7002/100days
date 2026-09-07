#include <stdio.h>

int main() {
    int d,f=0; scanf("%d",&d); if(d<0) printf("Invalid days"); else if(d>30) printf("Membership Cancelled"); else {if(d>0){f+=(d<5?d:5)*2; if(d>5) f+=(d<10?d-5:5)*4; if(d>10) f+=(d-10)*6;} printf("Fine = Rs.%d",f);}
    
    return 0;
}
