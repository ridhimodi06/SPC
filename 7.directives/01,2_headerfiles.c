#include <stdio.h>
#include<string.h>

int main(){
    char myword[] = "Welcome Home";
    char differenceword[] = "hello";
    char destinationword[strlen(myword)];
    printf("The length of the sentence is %d\n", strlen(myword));
    strcpy(destinationword,myword);
    printf("%s\n", destinationword);
    (strcmp(differenceword, destinationword)==0)?printf("Equal"):printf("Not Equal");
}