#include<stdio.h>

int prime(int n,int temp)
{   int count=0;
    for(int i=1; i<n;i++)
    {
        if(n%i==0)
        {
          count++;
        }
    }
    if(count>2)
    {
        printf("not prime");
    }
    else
    {
        printf("prime");
    }
}
int main()
{
    int n,temp;
    scanf("%d",&n);
    temp=n;
    prime(n,temp);
}
