#include <stdio.h> //******88 */

int main()
{
    int i, j, count = 0; // count goes up after every number printed not after every row
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("% d", ++count); // count iss liye liya because har row se i and j 1 se start ho re hai
        }
        printf("\n");
    }
    return 0;
}