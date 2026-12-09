#include <stdio.h>

int main()
{
    int b[10] , sum = 0 , max=0 , min =999;
    for(int i =0 ; i<3 ; i++){
        scanf("%d",&b[i]);
    }

    for(int j =0 ; j<3 ; j++){
        printf("%d ",b[j]);
        sum = sum + b[j];

        if(b[j]>=max){
            max = b[j];
        }

        if(b[j]<=min){
            min = b[j];
        }
    }

    printf("\n%d",sum);
    printf("\n%d",max);
    printf("\n%d",min);

    return 0;
}