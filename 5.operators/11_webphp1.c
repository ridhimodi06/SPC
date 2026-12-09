#include <stdio.h>

int main()
{
    int unitconsumed, billamount;
    float surcharge, totalamount;
    printf("enter the unit consumed :");
    scanf("%d", &unitconsumed);
    // do this with if top
    billamount = (unitconsumed <= 100) ? unitconsumed * 2 : // 300 100+200: next units
                (unitconsumed <= 300) ? 100 * 2 + (unitconsumed - 100) * 3 :
                (unitconsumed <= 600) ? 100*2+200*3+ (unitconsumed - 300)*5 :
                (100*2+200*3+300*5+ (unitconsumed - 600)*7);
    surcharge = (billamount > 2000)?billamount*0.1 : 0;
    totalamount = billamount+ surcharge+ 100;
    printf("The total amount charged is %0.2f", totalamount);

    return 0;
}