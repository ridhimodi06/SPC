#include <stdio.h>

int main(){
    int a = 10;
    // const int a = 10; this will give error and read only type of a sentence
    printf("%d", a);
    a = 20; // in const if we comment on a = 20 then code will run
    printf("%d", a);
    return 0;
}
// a variable cannot hold more than one value that is why 1020.
// if we add const int a = 10 then error will come  because cont is read only variable

