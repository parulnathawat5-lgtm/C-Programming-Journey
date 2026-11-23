#include <stdio.h>
int main()
{
    float num;
    printf("Enter the value of num");
    scanf("%f",&num);
    if(num>0.0)
    {
        if(num>10.0)
        {
            printf("num is positive\n");
            printf("Greater than 10.0\n");
        }
        else
        {
            printf("positive but not greater than 10.0\n");
        }
    }
    else
    {
        printf("not positive");
 }
 return 0;
}