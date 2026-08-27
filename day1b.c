#include <stdio.h>

int main() {
    double a,b; scanf("%lf%lf",&a,&b); printf("Sum=%.2f\nDifference=%.2f\nProduct=%.2f\n",a+b,a-b,a*b); if(b!=0) printf("Quotient=%.2f",a/b); else printf("Division by zero not allowed");
    
    return 0;
}
