#include<stdio.h>
//void print(int k)
//{   int count=k;
//    for(int i=1;i<=k;i++)
//    {
//        for(int j=1;j<=count;j++)
//        {
//            printf("%d",j);
//        }
//        printf("\n");
//        count--;
//    }
//}
void print(int k)
{   int count=k;
    for(int i=1;i<=k;i++)
    {
        for(int j=1;j<=count;j++)
        {
            printf("*");
        }
        printf("\n");
        count--;
    }
}
int main()
{   int k=0;
    scanf("%d",&k);
    print(k);
    return 0;
}