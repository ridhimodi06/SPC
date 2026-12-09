#include <stdio.h>  // prints and takes input
#include <string.h> //
int main()
{
    char myword[] = "Welcome Home";// has 12n character but shows 13 as it occupies a null character.
    char destinationword[15];// empty hona cahiye but humne 15 extra diya
    printf("The length of the sentence is %d\n", strlen(myword)); // strlen is used to find the length of the string and it does not count the null charcter
    strcpy(destinationword, myword);                              // string copy, used to copy one string into another.
    printf("%s\n", destinationword);
    char dsestinationword[strlen(myword)];
    printf("The length of the sentence is %d\n", strlen(myword));
    printf("The length of the sentence is %d\n", strlen(destinationword));
}