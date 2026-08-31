#include <stdio.h>

int main() {
    double p,r,t,si,ci; int i; scanf("%lf%lf%lf",&p,&r,&t); si=p*r*t/100; ci=p; for(i=0;i<(int)t;i++) ci=ci*(1+r/100); printf("Simple Interest=%.2f\nCompound Interest=%.2f",si,ci-p);
    
    return 0;
}
