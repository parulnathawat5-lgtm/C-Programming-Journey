#include <stdio.h>
int main()
{
    int marks1,marks2,marks3,marks4,marks5;
    printf("Enter the marks");
    scanf("%d %d %d %d %d",&marks1,&marks2,&marks3,&marks4,&marks5);
    
    int sum;
    float percentage;
    sum=marks1+marks2+marks3+marks4+marks5;
    percentage=(sum/500.0)*100;
    printf("Total marks:%d\n",sum);
    printf("Percentage=%.2f%%",percentage);
    return 0;
}
    