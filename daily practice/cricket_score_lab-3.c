#include <stdio.h>

int main()
{
    int num[6],a=0,b=0;
//for (int i=0;i<6;i++)
//{   
    scanf("%d",&b);
//if(num[i]>=6 && num[i]<0)
//{   printf("run the program again and type a valid number\n");
//    break;
//}&num[0],&num[1],&num[2],&num[3],&num[4],&num[5]
      
   // }
    for(int i=0;i<6;i++)
    {
      num[5-i]=b%10;
      b=b/10;
    }
    a=(num[0]+num[2]+num[4])-(num[1]+num[3]+num[5]);
    if(a<0)
    {
      a=(-1)*a;
    }
    printf("%d",a);
    return 0;
}