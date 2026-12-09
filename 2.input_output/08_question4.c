#include <stdio.h>

int main(){
    float celsius;
    printf(" Enter the temperature in celsius :", celsius);
    scanf("%f", &celsius);
    float Farenheit = (celsius*9/5) + 32;
    printf("the temperature in farenheit is %0.2f", Farenheit);
    return 0;
}
//self