#include <stdio.h>

int main() {
    char s[20];scanf("%19s",s);if(s[2]=='0'&&s[3]=='4')printf("%.2s-Apr-%.4s",s,s+6);else printf("Enter date in dd/04/yyyy format");
    
    return 0;
}
