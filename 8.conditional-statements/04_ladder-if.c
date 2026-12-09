#include <stdio.h>

int main()
{
    int marks;
    scanf("%d", &marks);
    if (marks >= 90)
    {
        printf("Grade A+");
    }
    else if (marks >= 80)
    {
        printf("Grades A");
    }
    else if (marks >= 70)
    {
        printf("Grades B");
    }
    else if (marks >= 40)
    {
        printf("Grade C");
    }
    else
    {
        printf("Fail");
    }
    return 0;
}

// more than one condition in one situation.