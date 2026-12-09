#include <stdio.h>

int descending(int n){
    if(n==0){
        return 0;
    }
   printf("%d\n", n);
    descending(n-1);
}
int main(){
    descending(5); // call function
}