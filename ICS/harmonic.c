#include<stdio.h>

float harmonicsum(float n)
{
    if(n==1)
    {
        return 1;
    }
    else
    {
        return (1.0/n)+harmonicsum(n-1);
    }
}
int main()
{
    float n;
    scanf("%f",&n);
    harmonicsum(n);
    printf("%f",harmonicsum(n));
    return 0;
}