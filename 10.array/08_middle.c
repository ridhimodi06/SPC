#include <stdio.h>

int main(){
    int b[10],x,a,c;
    for(int i=0; i<3; i++){
        scanf("%d",&b[i]);
    }
    for(int j=0; j<3; j++){
        // printf("%d\n ", b[j]);
        if(b[j]%2==0){
            a=b[j/2];
            c=b[(j/2)-1 ];
            printf("%d %d", a, c);
        }
        else{
            a=b[j/2];
            printf("%d", a);
        }
    }
    return 0;
}