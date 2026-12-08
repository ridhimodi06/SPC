// Write a program to print the following patterns:
// a) left-aligned star triangle  b) right-aligned star triangle
#include <stdio.h>

int main(void) {
    int i, j, k, rows = 6;

    printf("a)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("b)\n");
    for (i = 1; i <= rows; i++) {
        for (k = 1; k <= rows - i; k++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}