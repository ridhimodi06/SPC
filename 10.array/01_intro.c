#include <stdio.h>

int main(){
    // int a = 10;
    int a[10]; // declaration of the array
    int b[]= {10,11,12,13,14};
    // int a[10]={10,11,12,13,14};
    printf("%d\n", b[2]);
    for(int i=0; i<5;i++){
        printf("%d ", b[i]);
    }
    return 0;
}