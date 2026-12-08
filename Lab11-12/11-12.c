// Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations 
#include <stdio.h>

int main() {
    unsigned int u = 4000000000u;
    short s = 32767;
    long l = 123456789012L;

    printf("unsigned int = %u\n", u);
    printf("short        = %hd\n", s);
    printf("long         = %ld\n\n", l);

    printf("char   : %zu byte\n",  sizeof(char));
    printf("short  : %zu bytes\n", sizeof(short));
    printf("int    : %zu bytes\n", sizeof(int));
    printf("long   : %zu bytes\n", sizeof(long));
    printf("float  : %zu bytes\n", sizeof(float));
    printf("double : %zu bytes\n\n", sizeof(double));

    int a = 17, b = 5;
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
    return 0;
}