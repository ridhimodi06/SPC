#include <stdio.h>

int main(){
    int a;
    scanf("%d", &a);
    if(a%2 == 0){
        printf("Divisible by 2");
    }
    else{
        printf("Not divisible by 2");
    }
    return 0;
}