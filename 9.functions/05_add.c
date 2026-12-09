#include <stdio.h>

int descending(int n){
    if(n==0){
        return 0;
    }
    return n+descending(n-1);
}
int main(){
    printf("%d", descending(5)); 
}