#include <stdio.h>
#include <math.h>
int main()
{   int num=0,i=0,a=0,arr[100],b=0,count=0;
    scanf("%d",&num);
    while(num>0)
    {
       a=num%10;
       arr[i]=a;
       num=num/10;
       i++;
       count++;
    }
    for(i=0;i<=count-1;i++)
    {
       // b+=arr[i-1]*pow(10,count-i);
       b= b*10 + arr[i];
        
    }
    printf("reverse array is: %d",b);
    return 0;
}