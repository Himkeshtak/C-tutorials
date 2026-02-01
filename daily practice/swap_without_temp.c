#include<stdio.h>

int swap(int x,int y)
{
    x= x+y;
    y= x-y;
    x= x-y;
    printf("%d %d",x,y);
   // return x;
}

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    swap(a,b);
    return 0;
}