#include<stdio.h>

int a,b;

void max(int a,int b)
{
    if(a>b)
    {
        printf("Max: %d",a);
        
    }
    else
    {
      return 0;
    }
}
void min(int a,int b)
{
    if(a>b)
    {
        printf("Min: %d",b);
        
    }
    else
    {
      return 0;
    }
}
int main()
{   int a,b;
    scanf("%d %d",&a,&b);
    max();
    min();
    return 0;
}
