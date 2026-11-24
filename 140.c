#include <stdio.h>

int main() {
    enum Gender{MALE=1,FEMALE=2,OTHER=3};struct Person{char name[50];enum Gender gender;};struct Person p;scanf("%49s%d",p.name,(int*)&p.gender);printf("%s: ",p.name);if(p.gender==MALE)printf("Male");else if(p.gender==FEMALE)printf("Female");else printf("Other");
    
    return 0;
}
