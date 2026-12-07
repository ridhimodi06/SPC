// Create a program to count the digits in a number and then print the reverse of the number also.
#include <stdio.h>

int main(void) {
    int num, digits = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0) {
        rev = rev * 10 + num % 10;
        digits++;
        num /= 10;
    }
    printf("Digits  = %d\n", digits);
    printf("Reverse = %d\n", rev);
    return 0;
}