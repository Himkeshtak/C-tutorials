#include<stdio.h>

int main()
{
    long int n;
    int last;
    scanf("%ld",&n);
    last=n%10;
    if(n%4==0)
    {
        n/=2;
    } 
    else if(last==3)
    {
        n*=5;
    }
    else if(n>500)
    {
        n-=250;
    }
    else
    {
        n=n+7;
    }
    printf("%o",n);
    return 0;
}