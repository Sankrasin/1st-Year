#include<stdio.h>
int main()
{
    int x,i=1,s=0,n;
    scanf("%d",&n);
    while(i<=n)
    {
        if(i%2==0)
        {
            x=i*-i;
            i=i+1;
        }
        else
        {
            x=i*i;
            i=i+1;
        }
        s=s+x;
    }
    printf("%d",s);
    return 0;
}
