#include <stdio.h>

int main(){
    int b[10];
    for(int i=0; i<3; i++){
        scanf("%d",&b[i]);
    }
    for(int j=0; j<3; j++){
        printf("%d ", b[j]);
    }
    return 0;
}