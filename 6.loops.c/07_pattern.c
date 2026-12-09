#include <stdio.h>

int main(){
    int i,j;
    for(i=1; i<=7; i++){
        for(j=1; j<=5; j++)
        printf("* * * * *\n"); // 7*5 is 35, 35 rows which means 35*5=175
    }
    return 0;
}