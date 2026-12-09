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
    // a 10 element array will start from 0 not 1
    printf("%d\n", mayarray[3]);
}
