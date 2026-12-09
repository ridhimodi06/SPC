#include <stdio.h>
#define ATMPIN 3// we always start here for global, pi is constants name and we didnt use any = mark 
//becz we use that for constant not for global constant which here is atmpin define
int main(){
    int x = 20*ATMPIN;
    int y = x*ATMPIN;
    printf("%d", y);
    return 0;
}