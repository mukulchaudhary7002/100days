#include <stdio.h>
#include <math.h>

int main() {
    double a,b,c,d,x1,x2; scanf("%lf%lf%lf",&a,&b,&c); d=b*b-4*a*c; if(a==0) printf("Not a quadratic equation"); else if(d>0){x1=(-b+sqrt(d))/(2*a); x2=(-b-sqrt(d))/(2*a); printf("Two real roots: %.2f %.2f",x1,x2);} else if(d==0) printf("Equal real roots: %.2f",-b/(2*a)); else printf("Complex roots");
    
    return 0;
}
