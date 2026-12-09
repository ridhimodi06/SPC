#include <stdio.h>

int main(){
    char name[100];
    int rollnumber;
    int age;
    char course[100];
    printf(" full name is ");
    scanf("%[^\n]", name);
    printf(" roll number is:");
    scanf("%d", &rollnumber);
    printf(" age is:");
    scanf("%d", &age);
    printf(" course is: ");
    scanf("%s\nridhi modi",course);
    printf(" full name is %s\n", name);
    printf(" rollnumber is %d\n ", rollnumber);
    printf(" age is %d\n", age);
    printf(" course is %s\n", course); 

    return 0;
}