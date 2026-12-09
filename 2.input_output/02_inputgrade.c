#include<stdio.h>
int main(){
    char mycharacter;
    printf("Enter your grade: ");
    scanf("%c", &mycharacter); //& tell location on the keypad, scanf jo bhi question hai woh scan kar ga
    printf("Your grade is: %c", mycharacter);
    return 0;
}