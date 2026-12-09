#include <stdio.h>

int main()
{
    int a[10] = {12 , 23 , 34 , 45 , 56 , 66 , 78 , 89 , 11 , 22};

    printf("%d\n",a[1]);

    // for unknown number of elements//

    int b[]={21 , 24 , 45 , 65 ,18};

    printf("%d , %d",b[2] , b[4]);

    //for all elements to print//

    for(int i=0 ; i<=4 ; i++){
        printf("%d\n",b[i]);
    }

    //for unknown number of elements

    int c[] = {22 , 24 , 34 , 45 , 56 , 67};
    int length = sizeof(c)/sizeof(b[0]);
    for(int i=0 ; i<=length ; i++){
        printf("%d ",c[i]);
    }

    return 0;
}