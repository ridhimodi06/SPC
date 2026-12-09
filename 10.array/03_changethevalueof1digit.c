#include <stdio.h>

int main(){
    int a[10];
    int b[] = {21,22,23,24,25,21,23};
    printf("%d\n", b[1]);
    b[1]=124; // changes the value of 1st b
    int length = sizeof(b)/sizeof(b[0]);
    for(int i=0; i<length; i++){
        printf("%d ", b[i]);
    }
    return 0;
}