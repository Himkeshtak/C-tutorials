//#include <stdio.h>
//
//int main()
//{
//    int a=0,b=0,n=0,i=0;
//    scanf("%d %d",&a,&b);
//    if(a>b)
//    {
//        n=a;
//    }
//    else
//    {
//        n=b;
//    }
//    for(int i=1;i<n;i++);
//    {
//        c=a/i;
//        d=b/i;
//        if(c)//if 
//
//    }
//    
//}
//
//#include <stdio.h>
//int gcd(int a,int b)
//{
//    if(b==0)
//    {
//        return a;
//    }
//    else{
//        return (b,a%b);
//    }
//}
//
//int main()
//{   int num1,num2;
//    scanf("%d %d",&num1,&num2);
//
//    if(num1<=0 || num2<=0)
//    {
//        printf("no baby");
//    } 
//    else
//    {
//        
//    }
//    return 0;
//}
#include <stdio.h>
int i=1;
int small(int a,int b)
{
    if (a>b)
    {
        return b;   
    }
    else
    {
        return a;
    }
}
int hcf(int a,int b,int gcd)
{  
    if(a%i==0 && b%i==0)
    {
        gcd=i;
    }
    i++;
    if(i<=small(a,b))
    {
        hcf(a,b,gcd);
    }
    else
    {   
        return gcd;    
    }
}
int main()
{   
    int a,b,c;
    scanf("%d %d",&a,&b);
    //hcf(a,b,0);
    printf("%d",hcf(a,b,0));
    return 0;
}