#include <stdio.h>

int magic(int n,int i)
{
    int arr[30];
    arr[0]=1;
    arr[1]=3;
    if(i<=n)
    {
        arr[i]=arr[i-1]+2*arr[i-2];
        magic(n,i+1);
    }
    return arr[n];
}

int main()
{   int n=0;
    scanf("%d",&n);
    if(n>20 || n<0)
    {
        printf("-1");
    }
    else if(n==0)
    {
        printf("1");
    }
    else if(n==1)
    {
        printf("3");
    }
    else
    {
        printf("%d",magic(n,2));        
    }
    //return 0;
}