// Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
#include <stdio.h>

int x = 50;

int main(void) {
    int age = 18;
    float height = 5.6f;
    char grade = 'A';
    const int DAYS = 7;      

    printf("age    = %d\n", age);
    printf("height = %.1f\n", height);
    printf("grade  = %c\n", grade);
    printf("DAYS   = %d\n", DAYS);

    printf("Global x = %d\n", x);
    int x = 10;              // local x (scope)
    printf("Local x  = %d\n", x);
    return 0;
}