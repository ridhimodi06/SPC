#include <stdio.h>

int main()
{
    int i , j , r , c , k ,temp=0, r1 , c1 , r2 , c2;
    scanf("%d %d",&r , &c);
     printf("\n===============\n");
    
    int mat[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&mat[i][j]);
        }
    }
     printf("\n===============\n");
    
    for(i=0;i<r ; i++){
        for(j=0;j<c;j++){
            printf("%d  ",mat[i][j]);
        }
        printf("\n");
    }
    
     printf("\n===============\n");
     int total = r*c;
    for(k=0;k<total/2;k++){
      r1 = k/c; // gives the row of car number k
      c1 = k%c; // gives the column of car number k
      r2 = (total - 1 - k)/c;
      c2 = (total - 1 -k)%c;
      
      temp = mat[r1][c1];
      mat[r1][c1] = mat[r2][c2];
      mat[r2][c2] = temp;
    } 
    
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d  ",mat[i][j]);
        }
        printf("\n");
    }
    
    
    

    return 0;
}