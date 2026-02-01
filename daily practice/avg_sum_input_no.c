#include <stdio.h>

int main()
{
    float n,m=0;
    for(int i=0;i<5;i++)
    {
      scanf("%f",&n);
      m=m+n;
    }
    printf("%f %f",m/2,m);
    return 0;
}