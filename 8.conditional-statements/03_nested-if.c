#include <stdio.h>

int main()
{
    int age;
    char citizenship;
    scanf("%d %c", &age, &citizenship);
    if (age >= 18)
    {
        if (citizenship == 'y' || citizenship=='Y')// can also use tolower
        {
            printf("Eligible to vote");
        }
        else{
printf("Not a citizen and not eligible to vote");
        }
    }
    else
    {
        printf("Not Eligible to vote");
    }
    return 0;
}
// used  when user has more than two inputs
/*nested loops */