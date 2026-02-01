#include <stdio.h>

void swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    //return *a,*b;
}
int main()
{   int x=0,y=0;
    scanf("%d %d",&x,&y);
    swap(&x,&y);//here the copies of x and y are passed in swap funtion not the real address of it is provided
    printf("x: %d \ny: %d",x,y);
    return 0;
}

//int swap()
//{
//    int a,b,temp;
//    temp=a;
//    a=b;
//    b=temp;
//    return (a,b);
//}
//void swap()
//{
//    int x,y,temp;
//    temp=x;
//    x=y;
//    y=temp;
//    printf("a= %d \n b= %d",x,y);
//}
//
//void swap(int a,int b)
//{
//    int temp;
//    temp=a;
//    a=b;
//    b=temp;
//    printf("a= %d \n b= %d",a,b);
//   // printf()
//}
//