#include <stdio.h>
int main()
{
    int num;
    printf("enter the value of num");
    scanf("%d",&num);
    if(num>0)
    {
        if(num%2==0)
        {
            printf("num is positive\n");
            printf("num is even\n");
        }
        else
        {
            printf("num is odd\n");
        }
        }
        else
        {
            printf("Not positive");
        }
    return 0;
}