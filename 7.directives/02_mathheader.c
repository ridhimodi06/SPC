#include <stdio.h>
#include<string.h>
#include<math.h>// power, square root, ceil, floor etc
int main(){
    printf("%.0f\n", pow(6,3));// we cannot use d here we will use f
    printf("%f\n", sqrt(6));
    printf("%f\n", ceil(7.1));
    printf("%f\n", ceil(7.0));
    printf("%f\n", ceil(7.5));
    printf("%f\n", ceil(7.9));
    printf("%f\n", ceil(7.3));
    printf("%f\n", floor(7.1));
    printf("%f\n", floor(7.0));
    printf("%f\n", floor(7.5));
    printf("%f\n", floor(7.9));
    printf("%f\n", floor(7.3));
}