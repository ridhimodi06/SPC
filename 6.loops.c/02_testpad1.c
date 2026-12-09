#include <stdio.h>

int main()
{
    {
        int x, sum = 0, i; /// counter goes upto i an inetger
        scanf("%d", &x);
        for (i = 1; i <= x; i++)
        {
            sum = sum + i;
        }
        printf("%d", sum);

        return 0;
    }
}