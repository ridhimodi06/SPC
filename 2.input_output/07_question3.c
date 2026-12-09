#include <stdio.h>

int main(){
    char productname;
    int quantity;
    float priceitem;
    printf("Enter the productname ", productname);
    scanf("%s", &productname );
    printf("Enter the quantity  ", quantity);
    scanf("%d", &quantity);
    printf("Enter the priceitem ",priceitem );
    scanf("%f", &priceitem);
    int totalbill = quantity*priceitem;
    printf(" total bill amount is %d", totalbill);
    
    return 0;
}