#include <stdio.h>

int main(){
    int r,c,count=0;
    scanf("%d %d", &r, &c);
    int first[r][c], second[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d", &first[i][j]);
        }
    }
    for(int i=0; i<r; i++ ){
        for(int j=0; j<c; j++){
            scanf("%d", &second[i][j]);
        }
    }
    for(int i=0; i<r; i++ ){
        for(int j=0; j<c; j++){
            if(first[i][j]!=second[i][j]){
                count++;
                break;
            }
        }
    }
    if(count>=1){ // can aslo do count==1 this will also work
        printf("Matrices are not identical");
    }
    else{
        printf("Matrices are identical");
    }
    return 0;
}