#include <stdio.h>

int main()
{
    int n, i, j, max=0, min=10000;
    scanf("%d",&n);

    char my[n];
    for(i=0;i<n;i++){
        scanf(" %c",&my[i]);
    }
    printf("\n=====\n");

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(my[i]>max){
                max = my[i];
            }

            if(my[i]<min){
                min= my[i];
            }
        }
    }
    printf("%c\n",max);
    printf("%c",min);

    return 0;
}