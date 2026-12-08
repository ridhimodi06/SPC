// Write a C program to take input of name, age  and marks three subjects. Print details in a formatted way.
#include <stdio.h>

int main(void) {
    char name[30];
    int age, m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    printf("Name  : %s\n", name);
    printf("Age   : %d\n", age);
    printf("Marks : %d, %d, %d\n", m1, m2, m3);
    return 0;
}