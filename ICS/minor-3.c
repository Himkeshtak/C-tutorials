#include<stdio.h>

int main()
{
    int day,profit[100],count=0,sum=0,max=0;
    scanf("%d",&day);
    int cp[day];
    for(int i=0;i<day;i++)
    {
        scanf("%d",&cp[i]);
    }
    int k=0;
    for(int i=0;i<day;i++)
    {
        for(int j=i;j<day;j++)
        {   
            if(cp[i]<cp[j])
            {
                profit[k]=cp[j]-cp[i];
                k++;
            }
        }
    }
    printf("%d\n",k);
    for(int j=0;j<k;j++)
    {
        sum+=profit[j];
    }
    printf("%d\n",sum);
    
    //bubble sort
    for(int i=0;i<k;i++)
    {
        for(int j=0;j<(k-1);j++)
        {   
            if(profit[j]<profit[j+1])
            {   
                int temp=0;
                temp=profit[j];
                profit[j]=profit[j+1];
                profit[j+1]=temp;
            }
        }
    }
    
    printf("%d",profit[0]);
    return 0;
}