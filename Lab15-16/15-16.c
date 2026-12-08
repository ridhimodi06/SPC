// Topic: Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
#include <stdio.h>

int main(void) {
    int a = 25, b = 78, c = 42;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, %d = %d\n\n", a, b, c, max);

    int i = 65;
    float f = 9.99f;
    char ch = 'A';

    printf("int to float  : %.2f\n", (float)i);
    printf("int to char   : %c\n", (char)i);
    printf("float to int  : %d\n", (int)f);
    printf("char to int   : %d\n", (int)ch);
    printf("char to float : %.2f\n", (float)ch);
    return 0;
}