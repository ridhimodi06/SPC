#include <stdio.h>

int main(){
    int n; //will tell the number of matrix 
    scanf("%d", &n);
    int twoD[n][n], trans[n][n];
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
        for(int j=0; j<n; j++){
            trans[j][i]=twoD[i][j];
        }
        printf("\n");
    }
    printf("\n====\n");
    for(int i=0; i<n;i++){
        for(int j=0; j<n; j++){
            printf("%d ", trans[i][j]);
        }
        printf("\n");
    }
    return 0;
}