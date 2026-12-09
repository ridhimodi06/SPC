#include <stdio.h>
int digit(int i){
    if(i>0 && i<10){
        return 1;
    }
    return 1+digit(i/10);
}
int main(){
    printf("%d", digit(1234567890));
}