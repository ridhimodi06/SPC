// #include <stdio.h>
// int changevalue(int a){
//     a=456;} // change hue but locally iske andar hue hai change globally change nahi hue}
// int main(){
//     int a=23;
//     printf("%d\n", a);
//     changevalue(a);
//     printf("%d\n", a); 
// }

#include <stdio.h>
int changevalue(int *a, int *b){
    *a=456, *b=454;
}
int main(){
    int a=23;
    int b=45;
    printf("%ld\n", b);
    printf("%ld\n", a);
    changevalue(&a, &b);
    printf("%ld\n", a); 
    printf("%ld\n", b); 
}