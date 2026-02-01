#include<stdio.h>

int subsum(int n,int arr[100],int targ,int index,int sum,int digi)
{
    if(sum==targ)
    {
        printf("True!");
        digi ++;
        return digi;
    }
    else if(n==index)
    {
        return digi;
    }
    //sum += arr[index];
    subsum(n,arr,targ,index+1,sum + arr[index],digi);
    //sum -= arr[index];
    subsum(n,arr,targ,index+1,sum,digi);
}
int main()
{
    int n,arr[100],targ,i=0,digi=0;
    scanf("%d",&n);
    while(i<n)
    {
        scanf("%d",&arr[i]);
        i++;
    }
    scanf("%d",&targ);
    subsum(n,arr,targ,0,0,digi);
    if(digi==1)
    {
        printf("False!");
    }
    else
    {
        return 0;
    }
    return 0;
}