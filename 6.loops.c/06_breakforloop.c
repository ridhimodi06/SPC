#include <stdio.h>

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            if (j == 3)
            { // break
                break;
            }
            printf("%d", i);
        }
        printf("\n");
    }
    return 0;
} // yaha pe different i and j ki values put karke dekho
//ist loop columns ke liye second loop rows ke liye
