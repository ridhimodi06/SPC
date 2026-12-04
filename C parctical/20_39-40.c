// Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.
#include <stdio.h>

long factorial(int n) {
    long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

int main(void) {
    int n, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial = %ld\n", factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &n);
    if (isPrime(n)) printf("%d is prime\n", n);
    else            printf("%d is not prime\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}