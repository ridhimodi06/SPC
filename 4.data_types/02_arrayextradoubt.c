// doubt
#include <stdio.h>
int main(){
    char english = 'a';
    char maths= 'b';
    char science= 'c';
    char hindi= 'd';
    char mayarray[10];
    mayarray[0] = english;
    mayarray[1] = maths;
    mayarray[2] = science;
    mayarray[3]= hindi ;
    printf("%c\n", mayarray[2]);
    return 0;
}
// use two dimentional array to put subjects