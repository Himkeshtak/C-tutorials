#include <stdio.h>

int main()
{   
    int a=0;
    scanf("%d",&a);
    if(a%4==0)
    {
       a=a/2;
    }
    else if(a%10==3)
    {
        a=a*5;
    }
    else if(a>500)
    {
        a=a-250;
    }
    else
    {
        a=a+7;
    }
    printf("%o",a);
    return 0;
}