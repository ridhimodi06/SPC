#include <stdio.h>
// pyramid

int main()
{
    int i, j;
    for (int i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5-i; j++) // iss se inverted triangle baan jaee ga 4,3,2,1 spaces ka jo empty hai
        {
            printf(" "); /// sirf iss se humne i
        }
           for(j=1;j<=(2*i)-1;j++){
           if(j==1||j==(2*i)-1||i==5){

               printf("*");
           }
           else{
            printf(" ");
           }}
        printf("\n");
    }
    return 0;
}