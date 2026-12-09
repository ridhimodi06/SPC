#include <stdio.h>

int main(){
    int n,max=0; //will tell the number of matrix 
    scanf("%d", &n);
    int twoD[n][n];
    for(int i=0; i<n;i++){
        for(int j=0; j<n; j++){
            scanf("%d", &twoD[i][j]);
        }
    }
    printf("\n====\n");
    for(int i=0; i<n;i++){
        for(int j=0; j<n; j++){
            printf("%d ", twoD[i][j]);
        }
        printf("\n");
    }
    printf("\n====\n");
    for(int i=0; i<n;i++){
        max=twoD[i][0];
        for(int j=0; j<n; j++){
            if(max<twoD[i][j]){
                max=twoD[i][j];
            }
        }
        printf("%d ", max);
    }
    return 0;
}