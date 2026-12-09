#include <stdio.h>
// pyramid 

int main()
{
    int i, j,k, count = 0;
    for (int i = 1; i <= 5; i++)
    {
       for(j=1; j<=5-i; j++){// this will give 4,3,2,1 spaces
        printf("-");// add minus to see the left out spaces
       }
       for(k=1; k<=i;k++){

           printf("* ");// due to space pyramid is complete otherwise it won't
       }
        printf("\n");
    }
    return 0;
}