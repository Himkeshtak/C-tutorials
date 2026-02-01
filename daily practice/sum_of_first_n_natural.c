#include <stdio.h>

int main ()
{
    int n,a=0;
   //2 int num[n];
    printf("Enter the number upto which you want the sum of\n");
    scanf("%d",&n);
    for (int i=1;i<=n;i++)
    {   
      a+=i;
     printf("%d\n",i);
       
    }
     printf("%d\n",a);
   
    return 0;
}