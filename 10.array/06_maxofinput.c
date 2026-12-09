#include <stdio.h>

int main(){
    int b[10],x=0;
    for(int i=0; i<3; i++){
        scanf("%d",&b[i]);
    }
    for(int j=0; j<3; j++){
        printf("%d ", b[j]);
        if(b[j]>x){
            x=b[j];
        }
    }
    printf("\n%d", x);
    return 0;
}