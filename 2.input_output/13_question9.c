#include <stdio.h>

int main(){
    char productname[100];
    int originalprice;
    int discountpercentage;
    printf("the name of the product");
    scanf("%s", &productname);
    printf("the original price:");
    scanf("%d", &originalprice);
    printf("the discounted percentage:");
    scanf("%d", &discountpercentage);
   int discount = (discountpercentage * originalprice)  /100;
   int finalprice = originalprice - discount;
   printf("product name is %s\n", productname);
   printf("product original price is %d\n", originalprice );
   printf("discount percentage is %d\n", discountpercentage );
   printf("the discounted price is %d\n", discount);
   printf("final price of product after discount is %d\n", finalprice);
    return 0;
}