#include <stdio.h>

int main(){
    // getchar get the charter from the user
    char x;
    printf("Enter a character :");
    // no scanf
    x = getchar();// value x mai aa gyi
    //printf("%c", x);
    putchar(x);

    return 0;
}