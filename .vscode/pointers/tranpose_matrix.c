#include<stdio.h>
int main()
{
    int m,n,arr[100][100];
    scanf("%d %d",&m,&n);
    int *ptr;
    ptr=&arr[0][0];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",ptr);
            ptr++;
        }
        //printf("\n");
    }
    ptr=&arr[0][0];
    for(int i=0;i<n;i++)
    {   
        ptr=&arr[0][0];
        ptr+=i;
        for(int j=0;j<m;j++)
        {
            printf("%d",*ptr);
            ptr+=n;
        }
        printf("\n");
    }
    return 0;
}