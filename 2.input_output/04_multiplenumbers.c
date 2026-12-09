#include <stdio.h>

int main()
{
    int mynumbers[10]; // ki variable ke andar hum 10 values rakh sakte hai
    //  for (int i = 0; i<=10; i++)// matlab jab tak 10 na aa jata tab tak rukna nahi nahi, i ++ means 1 mai add karte jana jai
    // printf("%d\n",i); yeh non programmers ko pataa nahi chale ga, teminal enter 0 value dega, but hume toh 1sr se pata hai
    // loops means to repeat something{
    for (int i = 0; i < 10; i++)
    { // CURLY BRACKETS ISS LIYE LAGAI HAI BECS FOR WALA IK TYPE KA FORMULA HAI AUR CODE PRINTF SE SHURU HOTA AHI
        printf("Enter %d value", i +1 );// 0 se start hona tha but hume 1 se cahhiye
        scanf("%d", &mynumbers[i]);
    }
    for(int i=0; i<10; i++){
       // printf("Entered value %d \n" ,mynumbers[i]);
       printf("the value of %d is %d\n", i+1, mynumbers[i]);
 
    }
    return 0;
}