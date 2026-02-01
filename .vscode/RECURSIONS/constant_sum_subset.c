#include<stdio.h>

int subset(int arr[],int n,int index,int k)
{
    if(index==n && k>0 )
    {
        return 0;
    }
    if(k==0)
    {
        return 1;
    }
    else if(k<0)
    {
        return 0;
    }

    // i will take
    int lsum=subset(arr,n, index+1, k-arr[index]);

    // i wont take
    int rsum=subset(arr,n, index+1, k);
    
    //subset(sub,arr,n,ssize,index+1,k);

    return lsum+rsum;
    
}
int main()
{
    int n,i=0,k;
    printf("ENTER the number for the array:\n");
    scanf("%d",&n);
    printf("ENTER the numbers as sum you want\n");
    scanf("%d",&k);
    printf("ENTER the array\n");
    int arr[n];
    while(i<n)
    {
        scanf("%d",&arr[i]);
        i++;
    }
    
  printf("%d",subset(arr,n,0,k));
    return 0;
}

