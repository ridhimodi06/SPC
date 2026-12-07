// Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate effect of comments in your code.
#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main(void) {
    float r = 5;
    printf("PI = %.5f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Area = %.2f\n", PI * SQUARE(r));
    // printf("This line is a comment, so it does not run\n");
    return 0;
}