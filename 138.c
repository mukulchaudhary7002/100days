#include <stdio.h>

int main() {
    enum Color{RED,GREEN,BLUE,YELLOW};char *names[]={"RED","GREEN","BLUE","YELLOW"};int i;for(i=0;i<4;i++)printf("%s = %d\n",names[i],i);
    
    return 0;
}
