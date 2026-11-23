#include <stdio.h>
int main()
{
    float bill,unitconsumed,rateperunit,finalamount,discount;
    printf("enter the value of unit consumed");
    scanf("%f",&unitconsumed);
    if(unitconsumed>=0.0&&unitconsumed<=100.0){
        rateperunit=2.0;
    }
    else if(unitconsumed>100.0&&unitconsumed<=200){
        rateperunit=3.0;
        }
        else{
            rateperunit=5.0;
        }
        bill=unitconsumed*rateperunit;
        if(unitconsumed>100){
        discount=bill*(5.0/100.0);
        }
        finalamount=bill-discount;
        printf("Total bill=%.2f\n",bill);
        printf("finalamount=%f",finalamount);
        return 0;
}