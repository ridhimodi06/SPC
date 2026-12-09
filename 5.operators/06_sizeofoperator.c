#include <stdio.h>

int main(){
    int a = 10;
    a+=2;
    double b = 2;
    char x = 'a';
    printf("%d\n", sizeof(a));
    printf("%d\n", sizeof(b));
    printf("%d\n", sizeof(x));
    return 0;
}