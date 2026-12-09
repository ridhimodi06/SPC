#include <stdio.h>

int main(){
    for(int i = 1; i<=5; i++){
        //printf("*"); // this will give 5 simultanious *
        for(int j = 1; j<=5; j++){
            printf("%d", i); // this will give 12345 5 5 times in 5 rows
            //printf("*");  // just this will print *25 times
        }
        printf("\n"); // this will give *5 times in 5 rows
    }
    return 0;
}