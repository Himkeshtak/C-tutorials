//#include<stdio.h>
//
//int gcd(int x, int y)
//{   
//    int min,hcf;
//    if(x>y)
//    {
//        min=y;
//    }
//    else
//    {
//        min=x;
//    }
//    for(int i=1;i<=min;i++)
//    {
//        if(x%i==0 && y%i==0)
//        {
//            hcf=i;
//        }
//    }
//    return hcf;
//}
//int main()
//{
//    int a,b;
//    printf("ENTER the two numbers you want hcf of:\n");
//    scanf("%d %d",&a,&b);
//    printf("The hcf of the given two numbers is %d",gcd(a,b));
//}
//
//#include<stdio.h>
//
//int min(int *x,int *y)
//{
//    if(*x > *y)
//    {
//        return y;
//    }
//    return x;
//}
//int gcd(int *x,int *y,int mini)
//{   
//    if()
//    return gcd(*x,*x%*y) 
//
//}
//int main()
//{
//    int a,b,maxi;
//    printf("ENTER the two numbers you want hcf of:\n");
//    scanf("%d %d",&a,&b);
//    mini=min(&a,&b);
//    printf("The hcf of the given two numbers is %d",gcd(&a,&b,&mini));
//}
#include <stdio.h>
int hcf(int n1, int n2);
int main() {
    int n1, n2;
    printf("Enter two positive integers: ");
    scanf("%d %d", &n1, &n2);
    printf("G.C.D of %d and %d is %d.", n1, n2, hcf(n1, n2));
    return 0;
}

int hcf(int n1, int n2) {
    if (n2 != 0)
        return hcf(n2, n1 % n2);
    else
        return n1;
}
