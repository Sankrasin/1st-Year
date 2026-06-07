#include<stdio.h>
int main()
{  
    int s=0,i=1,n;
    printf("Enter a number-");
    scanf("%d",&n);
    while(i<=n)
    {
        s=s+(i*i);
        i=i+1;
    }
    printf("%d",s);
    return 0;
}
    