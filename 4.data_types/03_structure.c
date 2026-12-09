#include <stdio.h>
struct student
{ // struct will keep the information of the student together
    // fgets means get a string from input, fgets() is used to take a line of text from the user
    int studentid;
    char name[100];
    float fees;
};
struct employee
{
    int employeeid;
    char name[100];
};
int main()
{
    // student
    struct student s1;
    printf(" enter student name :");
    fgets(s1.name, sizeof(s1.name), stdin);
    /*s1.name means where to store the text
    sizeof(s1.name) means maximum amout of text to read
    stdin means to take the input from the keyboard,stdin means standard input.
    means fgets stores name of the  entered employee inside s1 name
    scanf("%s", name) → reads a word
    fgets(name, ..., stdin) → reads a whole line, including spaces.*/
    printf("Enter student id :");
    scanf("%d", &s1.studentid);
    printf("Enter the fees :");
    scanf("%f", &s1.fees);
    printf("The name of the student is %s. Her id is %d. The fees is %f\n", s1.name, s1.studentid, s1.fees);
    while (getchar() != '\n')
    // getchar() takes one character from the keyboard/input.
    // 12345\n get char takes it as 1 → 2 → 3 → 4 → 5 → \n
    //keep getting character until u find enter
    // while here means keep doing something as long as the condition is true
        ;

    // employee

    struct employee s2;
    printf(" enter employee name :");
    fgets(s2.name, sizeof(s2.name), stdin);
    printf("Enter employee id :");
    scanf("%d", &s2.employeeid);
    printf("The name of the employee is %s. Her id is %d", s2.name, s2.employeeid);
    return 0;
}

