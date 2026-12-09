#include <stdio.h>

int main(){
    // int oneD[5]={23,34,15,36,28}; //indicates just 5 elememts
    int twoD[2][3]={  // 2 rows and 3 columns starts from 0 which means rows are 0,1 and columns are 0,1,2. six letters 
                    {21,31,41},
                    {12,13,14}};
    // if we have 6 digits like 1,2,3,4,5,6 then 1 will have position 0,0 and 4 will have 1,0 6 will have 1,2
    printf("%d ", twoD[1][2]); // will print 14
    printf("%d ", twoD[0][2]); // will print 41
    printf("%d ", twoD[1][0]); // will print 12
    printf("%d ", twoD[1][6]); // will print any digit if the oneD wala is commented but if not 36 is printed why?????
    return 0;
}