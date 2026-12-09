#include <stdio.h>
#include<stdlib.h>

int main(){
    printf("%d\n", abs(-4));
    (isalpha('a'))?printf("Alphabet\n"):printf("Not Alphabet\n");
    (isalpha('A'))?printf("Alphabet\n"):printf("Not Alphabet\n");
    (isalpha('7'))?printf("Alphabet\n"):printf("Not Alphabet\n");
    (isdigit('a'))?printf("Digit\n"):printf("Not Digit\n");
    (isdigit('A'))?printf("Digit\n"):printf("Not Digit\n");
    (isdigit('7'))?printf("Digit\n"):printf("Not Digit\n");
    printf("%c\n",toupper('a'));// conerts into upper case
    printf("%c\n",toupper('A'));// does not convert
    printf("%c\n",toupper('3'));// does not convert digits
    printf("%c\n",tolower('a'));// does not convert
    printf("%c\n",tolower('A'));// conerts into lower case
    printf("%c\n",tolower('4'));//does not convert digits
}

