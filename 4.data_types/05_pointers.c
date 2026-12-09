#include <stdio.h>

int main(){// int here is a returntype
    // void means no return value
    int a = 10;
    int b = 20;
    int c = 30;
    int d = 40;
    int mayarray[10];// myarreay ab 10 values store kar sakhta hai
    mayarray[0] = a;// mayarray ke 0 protion mai hum a ki value rakhna chahte hai
    mayarray[1] =b;
    mayarray[2] =c;
    mayarray[3] =d;
    printf("%d\n", &a);// this tells the adress of the array which here is for a, 
    printf("%d\n", &b);// 6 ka difference
    printf("%d\n", &c);// 6 ka difference yeh computer ne memory mai decide kiya hua hai
    int *e = &a;// * make a variable a pointer variable, and does not hold any value just address
    printf("%d", *e); // gives 10, we use * to access the value stored at the addess
    return 0;
}
//