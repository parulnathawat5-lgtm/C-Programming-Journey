#include <stdio.h>
int main()
{
    float bill,units;
    printf("enter the value of units");
    scanf("%f",&units);
    if(units<100.0)
    {
        if(units<=50.0)
        printf("Low consumption");
        else
        {
            printf("Normal consumption");
        }
    }
    else
    {
        printf("High consumption");
    }
    return 0;
}