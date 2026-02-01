#include<stdio.h>

int main()
{   int count=0;
    int num[5]={1,2,-3,5,-6};
    for(int i=0;i<5;i++)
    {
        if(num[i]<0)
        {
            count ++;
        }
    }
    printf("%d",count);
    return 0;
}