#include <stdio.h>

int main()
{
    int i, j;
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d", j);// we are printing j thats why 1111, 2222 second line mai 2 nahi  aaya
        }
        printf("\n");
    }
    return 0;
}