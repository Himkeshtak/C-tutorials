#include <stdio.h>

void oddeven(int x)
{   //int n=0;
    if(x%2==0)
    {
        printf("Even");
    }
    else
    {
        printf("Odd");
    }
}

int main()
{
  int n;
  scanf("%d",&n);
  oddeven(n);
  //return 0;
}