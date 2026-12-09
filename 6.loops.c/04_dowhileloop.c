#include <stdio.h>

int main(){
    int i = 1;
    do{  //do while executes the code and then checks the condition
        printf("%d\n", i);
        i++;
    }while(i<=10);
    return 0;
}