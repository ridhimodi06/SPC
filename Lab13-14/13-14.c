// Implement a program to perform arithmetic, relational, logical, increment/decrement, and bitwise operations. Display results clearly.
#include <stdio.h>

int main(void) {
    int a = 12, b = 5, x = 5;

    printf("--- Arithmetic ---\n");
    printf("a+b=%d  a-b=%d  a*b=%d  a/b=%d  a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);

    printf("--- Relational ---\n");
    printf("a>b=%d  a<b=%d  a==b=%d  a!=b=%d\n", a>b, a<b, a==b, a!=b);

    printf("--- Logical ---\n");
    printf("(a>b && b>0)=%d  (a<b || b>10)=%d  !(a>b)=%d\n",
           (a>b && b>0), (a<b || b>10), !(a>b));

    printf("--- Increment/Decrement ---\n");
    printf("x++ = %d, ", x++);
    printf("now x = %d, ", x);
    printf("++x = %d, ", ++x);
    printf("x-- = %d\n", x--);

    printf("--- Bitwise ---\n");
    printf("a&b=%d  a|b=%d  a^b=%d  ~a=%d  a<<1=%d  a>>1=%d\n",
           a&b, a|b, a^b, ~a, a<<1, a>>1);
    return 0;
}