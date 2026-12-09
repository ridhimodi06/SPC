#include <stdio.h>
// 
int main()
{
    // for(int i = 1; i <= 5; i++)  // phele condition check hoti hai agar true huee toh block run hoga, hone ke badh fir condition check hogi
    //for(int i = 5;i>=1;i--)
    //for(int i=0; i<=100; i+=20)
    //for(int i = 100; i>=0; i-=20)
    //printf("%d\n", i);

     //for(int i = 10, j = 1; i>=0, j<=10; i--, j++)   
    //{
      //  printf("%d %d\n",i, j);}
        

    // for(int i=10,j=1; i>10, j<5; i--, j++){          // ***** yeh second condition ki maane ga but jaee ga sirf waha 
    //                                                  //tak jaha tak 2nd variable jaee ga
    //     printf("%d %d\n", i, j);
    // }

    for(int i=10,j=1; i>5, j<10; i--, j++){          //  ***** yaha pe bhi send ki baat manne gi jab ki ist 5 pe band hi raha tha
        printf("%d %d\n", i, j);
    }
}