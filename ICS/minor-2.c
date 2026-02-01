#include<stdio.h>

void print(int sub[],int k,int ssize,int n)
{   static int count=0;
    int sum=0;
    for(int i=0;i<ssize;i++)
    {
        sum+=sub[i];
    }
    if(sum==k)
    {
        count++;
    }
    if(ssize==0)
    {
        printf("%d",count);
    }
}
void subset(int arr[],int sub[],int n,int k,int index,int ssize)
{
    if(index==n)
    {
        print(sub,k,ssize,n);
        return;
    }
    sub[ssize]=arr[index];
    subset(arr,sub,n,k,index+1,ssize+1);
    subset(arr,sub,n,k,index+1,ssize);
}
int main()
{
    int n,k,i=0;
    scanf("%d",&n);
    int arr[n];
    while(i<n)
    {
        scanf("%d",&arr[i]);
        i++;
    }
    scanf("%d",&k);
    int sub[n];
    subset(arr,sub,n,k,0,0);
    return 0;
    
}