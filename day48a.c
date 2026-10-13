#include <stdio.h>

int main() {
    char a[200],b[200],d[400];int i,n=0,m=0;scanf("%199s%199s",a,b);while(a[n])n++;while(b[m])m++;if(n!=m){printf("Not rotation");return 0;}for(i=0;i<2*n;i++)d[i]=a[i%n];d[2*n]='\0';for(i=0;i<=n;i++){int j=0;while(j<n&&d[i+j]==b[j])j++;if(j==n){printf("Rotation");return 0;}}printf("Not rotation");
    
    return 0;
}
