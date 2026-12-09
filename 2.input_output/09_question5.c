#include <stdio.h>

int main(){
    char employeename[100];
    int basicsalary;
    int houserentallowance;
    int dearnessallowence;
    printf("enter the name of the employee:  ");
    scanf(" %[^\n]",employeename);
    printf("enter the basic salary: ");
    scanf("%d\n",&basicsalary);
    printf("enter the houserentallowance: ");
    scanf("%d\n", &houserentallowance);
    printf("enterthe dearnessallowence: ");
    scanf("%d\n", &dearnessallowence);
    int grosssalary = basicsalary + houserentallowance + dearnessallowence;
    printf("enter the gross salary is %d", grosssalary);
    return 0;
}