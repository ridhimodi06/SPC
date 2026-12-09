#include <stdio.h>
int main()
{
    int n, i, j, count=0;
    scanf("%d",&n);
    char my[n];
    for(int i=0 ; i<n ; i++){
        scanf(" %c", &my[i]);
    }

    for(i=0 ; i<n; i++){

        if(my[i]=='a' || my[i]=='e' || my[i]=='i' || my[i]=='o' || my[i]=='u' || my[i]=='A' || my[i]=='E' || my[i]=='I' || my[i]=='O' || my[i]=='U'){
            count++;
        }

    }

    printf("%d",count);

    return 0;
}