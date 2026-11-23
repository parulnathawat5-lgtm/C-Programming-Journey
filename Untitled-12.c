#include <stdio.h>
int main()
{
    float a,b;
    printf("enter the value of a,b");
    scanf("%f %f",&a,&b);
    if(a>b)
    {
        printf("first is greater\n");
        if(a>100.0)
        {
            printf("first is greater than 100.0\n");
        }
    }
    else
    {
        printf("second is greater or equal");
    }
    return 0;
}