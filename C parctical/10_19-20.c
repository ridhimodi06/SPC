// Topic: Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
#include <stdio.h>

int main(void) {
    int marks;
    char grade;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90)      grade = 'O';
    else if (marks >= 80) grade = 'A';
    else if (marks >= 70) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 50) grade = 'D';
    else                  grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'O': printf("Remark: Outstanding\n"); break;
        case 'A': printf("Remark: Excellent\n");   break;
        case 'B': printf("Remark: Very Good\n");   break;
        case 'C': printf("Remark: Good\n");        break;
        case 'D': printf("Remark: Average\n");     break;
        default:  printf("Remark: Fail\n");
    }
    return 0;
}