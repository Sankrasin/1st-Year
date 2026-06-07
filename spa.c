#include<stdio.h>
#include<stdlib.h>
void main()
{
    int n ;
    float num,avg;
    float sum=0.0,prod=1.0;
    printf("enter number of terms :");
    scanf("%d",&n);
if (n<1)
{
    printf("enter valid value");
}
for(int i=1;i<=n;i++)
{
    printf("enter no");
    scanf("%f",&num);
    sum+=num;
    prod*=num;
}
 avg=sum/n;
 printf("the sum is %f",sum);
 printf("the product is %f",prod);
 printf("the average is %f",avg);
}

