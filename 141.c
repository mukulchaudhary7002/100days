#include <stdio.h>

int main() {
    struct Student{char name[50];int roll_no;float marks;};struct Student s;scanf("%49s%d%f",s.name,&s.roll_no,&s.marks);printf("Name: %s\nRoll: %d\nMarks: %.2f",s.name,s.roll_no,s.marks);
    
    return 0;
}
