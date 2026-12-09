#include <stdio.h>
#include<string.h>

int main(){
    int age = 15;
    char canvote[]= "Eligible";
    char cannotvote[]= "Not Eligible";
    char result[25];
    strcpy(result,((age>=18)?canvote:cannotvote));// strcpy copies canvote into result 
    printf("%s", result);
    return 0;
}
/*strcmp- strcmp compares two strings and tells you whether they are equal,or which one comes first
 alphabetically. compares the assci value
, strlen-strlen returns the length of a string: the number of characters before the ending \0. 
It is in <string.h>., 
strcpy*/