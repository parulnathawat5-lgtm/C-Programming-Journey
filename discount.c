#include <stdio.h>
int main()
{
    float amount,discount,finalamount;
    printf("Enter the value of amount");
    scanf("%f",&amount);
    if(amount<1000.0){
    discount=0.0;
    }
    else if(amount>=1000.0&&amount<5000.0){
    discount=amount*10.0/100.0;
    }
    else{
        discount=amount*15.0/100.0;
    }
    finalamount=amount-discount;
    printf("discount=%f\n",discount);
    printf("finalamount=%f\n",finalamount);
    return 0;
}