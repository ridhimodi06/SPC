#include <stdio.h>

int main()
{
    int a = 100;
    int b = 30;
    int c = (a < b) ? a : b;// kya a b se chota hai woh nahi hai toh false mai b aa giya 
    printf("%d\n", c);
    return 0;
}
