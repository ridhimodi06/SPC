// see from logical operators in c programming self 3
#include <stdio.h>

int main(){
    int a = 1; int b = 0;
    printf("The value of a and b is %d\n", a&&b);// and logical operator ke liye 2 && lagane pade ge
    // means a and b dono 1 hone cahiye tabhi true ae ga
    printf("The value of a or b is %d\n", a||b);
    printf("The value of not(a) is %d", !a);// yeh value palat deta hai 0 ko 1 and 1 ko 0
    return 0;
}
/*
. &&(and)- is true when both the conditions are true, is not used in maths, and use din if and while conditions
1. "1 and 0" is evaluate as false
2. "0 and 0" is evaluate as false
3. "1 and 1" is evaluate as true
logical or true when only both condition is true
. ||(or)- is true when at least one of the conditions is true.
(1 or 0 - 1), (1 or 1 -1), logical or true when at least onr condition is true
. !(not)- is true if given false and false if given true
1. !(3==3)- evaluates to false
1. !(3>30)- evaluates to true

MAJOR USE IS:- if(a%%b); printf("both are true")
or else we had to write it as if(a){
if(b){
printf("both are true")}
*/