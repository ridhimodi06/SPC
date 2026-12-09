#include<stdio.h>
int main(){
    int firstno;
    int secondno;
    printf("Enter first number: ");
    scanf("%d",&firstno);
    printf("Enter second number: ");
    scanf("%d",&secondno);
    int sum = firstno+secondno;
    printf("the summation of first and second no is %d", sum);
    return 0;
}