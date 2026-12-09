/*same as c programming self 2 ARTHEMATIC OPERATORS*/
#include <stdio.h>
int main()
{
    int a = 4;
    int b = 3;
    int c = a + b;
    printf("The value of a is %d and value of b is %d and sum is %d\n", a, b, c); // Modulus operator is used to get the remainder
    int d = a - b;
    printf("the value of a is %d and value of b is %d and the subtraction is %d\n", a, b, d);
    printf("The reminder when a is divided by b is: %d\n", a % b);
    int e = a * b;
    printf("The value of a is %d and value of b is %d and the multiplication is %d\n", a, b, e);
    int f = a / b;
    printf("the value when a is divided by b is %d\n", f);
    printf("%d\n", a++); // yaha pe incriment abhi nahi hua toh 4
    printf("%d\n", a);   // yaha incriment ho giya toh 5
    printf("%d\n", ++a); // yaha phele wale ka hi incriment ho raha hai 6
    printf("%d\n", a--); // yaha pe decriment abhi nahi hua toh 6
    printf("%d\n", a);   // yaha decriment ho giya toh 5
    printf("%d\n", --a); // yaha phele wale ka hi decriment ho raha hai 4
    return 0;
}