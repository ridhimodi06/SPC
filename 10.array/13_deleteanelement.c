#include <stdio.h>

int main()
{
    int b[10] , position , n , delete;
    scanf("%d",&n);
    for(int i=0; i<n;i++){
        scanf("%d",&b[i]);
    }

    printf("\n");

    printf("Value to delete ");
    scanf("%d",&delete);

    for(int i= delete; i<n; i++){
        b[i] = b[i+1];
        n--;
    }

    for(int i=0 ; i<n; i++){
        printf("%d ",b[i]);
    }

    return 0;
}