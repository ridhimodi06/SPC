#include <stdio.h>

int main(){
    int r,c;
    scanf("%d %d", &r, &c); // sabse phele rows input leni hai phir columns
    printf("\n================\n");
    int twoD[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d", &twoD[i][j]);
        }
    }
    

printf("\n================\n");
    scanf("%d %d", &r, &c); // sabse phele rows input leni hai phir columns
    printf("\n================\n");
    int twoDD[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d", &twoDD[i][j]);
        }
    }
    printf("\n========SUM========\n");
    

    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ", twoD[i][j] + twoDD[i][j] );
            
        }}
    return 0;
}