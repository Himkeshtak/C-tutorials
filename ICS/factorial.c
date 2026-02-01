#include <stdio.h>


//int fact(int n);
int fact(int n)
{   
    if(n==1)
    {
      return 1;
    }
    else
    {
        return n*fact(n-1);
    }
}
int main()
{
    int n=0,x=0;
    scanf("%d",&n);
    x=fact(n);
    printf("%d",x);
    return 0;
}