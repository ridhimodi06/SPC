// Write the following programs using switch case statement:
// (i)  To check that an input alphabet is vowel or consonant
// (ii) To check whether a number is positive, negative or zero
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    int n;

    // (i) Vowel or consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (tolower(ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    // (ii) Positive, negative or zero
    printf("Enter a number: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0)) {
        case 1:  printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        case 0:  printf("Zero\n");
    }
    return 0;
}