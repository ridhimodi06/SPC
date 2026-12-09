#include <stdio.h>

int main(){
    int n, sum=0, add=0, total;
    scanf("%d", &n);
    int a[n][n];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d", &a[i][j]);
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i==j){
                sum=sum+a[i][j];
            }
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i+j==2){
                add=add+a[i][j];
            }
        }
    }
    printf("%d\n", sum);
    printf("%d\n", add);
    total= sum+add;
    if(n%2!=0){
        total=total-a[n/2][n/2];
    }
    printf("%d\n", total);
    return 0;
}