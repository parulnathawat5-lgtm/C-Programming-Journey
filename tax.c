#include <stdio.h>
int main()
{
    float income,tax,finalincome;
    printf("Enter the value of income");
    scanf("%f",&income);
    if(income<=300000.0){
        tax=0;
    }
    else if(income>300000.0&&income<=600000.0){
        tax=income*5.0/100.0;
    }
    else{
        tax=income*10.0/100.0;
    }
    finalincome=income-tax;
    printf("finalincome=%.2f\n",finalincome);
    return 0;

}