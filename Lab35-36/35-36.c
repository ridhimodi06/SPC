// Write programs for: (a) printing first 10 Fibonacci numbers,
// (b) sum of even numbers till N,
// (c) use break/continue/goto in a loop.
#include <stdio.h>

int main(void) {
    // (a) first 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("Fibonacci: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) sum of even numbers till N
    int N, sum = 0;
    printf("\nEnter N: ");
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        if (i % 2 != 0)
            continue;              // skip odd numbers
        sum += i;
    }
    printf("Sum of even numbers = %d\n", sum);

    // (c) break and goto in a loop
    printf("break: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 6)
            break;                 // leave the loop at 6
        printf("%d ", i);
    }

    printf("\ngoto: ");
    int j = 1;
repeat:
    if (j <= 5) {
        printf("%d ", j);
        j++;
        goto repeat;
    }
    printf("\n");
    return 0;
}