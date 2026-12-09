#include <stdio.h>

int main(){
    int english;
    int maths;
    int computerscience;
    printf(" Enter total marks of english:");
    scanf("%d", &english);
    printf("Enter total marks of maths:");
    scanf("%d", &maths);
printf("Enter total marks of computerscience:");
    scanf("%d", &computerscience);
    int total = english+maths+computerscience;
    printf("total marks of student is: %d", total);
    int average = total/3;
    printf(" Average of the student is: %d", average);
    return 0;
}