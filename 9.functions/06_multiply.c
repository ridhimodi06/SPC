#include <stdio.h>

int multiply(int n){
    if(n==0){
        return 1;
    }
    return n*multiply(n-1);
}
int main(){
    printf("%d", multiply(6)); 
}