//#include<stdio.h>
//
//int chutpaglufact(int x)
//{
//    int fact=1;
//    for(int i=1;i<=x;i++)
//    {   
//        fact= (fact*i);
//    }
//    return fact;
//}
//
//int ncr(int n, int r)
//{   int icj=1;
//    icj= chutpaglufact(n)/(chutpaglufact(r)*chutpaglufact(n-r));
//    return icj;
//}
//
//int main()
//{
//    int n;
//    printf("ENTER the number of lines of triangle you want\n");
//    scanf("%d",&n);
//    printf("1\n");
//    for(int i=1;i<n;i++)
//    {
//        int icj;
//        for(int j=0;j<=i;j++)
//        {
//            icj=ncr(i,j);
//            printf("%d ",icj);    
//        }
//        printf("\n");
//    }
//    return 0;
//}

#include<stdio.h>

int main()
{
    int n;
    printf("ENTER the number of lines of triangle you want:\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {   
        int first=1;
       // printf("1");
        for(int j=0;j<=i;j++)
        {
            printf("%d ",first);
            first= first*(i-j)/(j+1);
        }
        printf("\n");
    }
    return 0;
}