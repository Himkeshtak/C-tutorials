//#include <stdio.h>
//int a=0,b=1;
//int fibo(int num,int temp)
//{   
//    if(num>1)
//    {
//        temp=a+b;
//        a=b;
//        b=temp;
//        num--;
//        return fibo(num,temp);    
//    }
//   return temp;
//}
//
//int main()
//{
//    int num;
//   printf("Enter a number:");
//   scanf("%d",&num);
//   //fibo(num,0);
//   
//   printf("The fibonacci digit at this position is: %d",fibo(num,0));
//   return 0;
//}

//#include <stdio.h>
//
//int fibonacci(int n) {
//    if (n <= 1)
//        return n;
//    return fibonacci(n - 1) + fibonacci(n - 2);
//}

//int main() {
//    int n, i;
//    printf("Enter the number of terms: ");
//    scanf("%d", &n);
//
//    printf("Fibonacci Series: ");
//    for (i = 1; i < n+1; i++) 
//    {
//        printf("%d ", fibonacci(i));
//    }
//
//    return 0;
//}
//
//#include <stdio.h>
//
//void fibonacci(int n) {
//    int a = 0, b = 1, next, i;
//
//    printf("Fibonacci Series: %d ",b);
//    for (i = 1; i < n; i++) 
//    {
//        next = a + b;
//        a = b;
//        b = next;
//        printf("%d ", next);
//    }
//}
//
//int main() {
//    int n;
//    printf("Enter the number of terms: ");
//    scanf("%d", &n);
//
//    if (n < 1) {
//        printf("Number of terms must be at least 1.");
//        return 1;
//    }
//
//    fibonacci(n);
//
//    return 0;
//}
//
#include<stdio.h>

int fibo(int n)
{
    if(n<=1)
    {
        return n;
    }
    int last = fibo(n-1);
    int slast = fibo(n-2);
    return last + slast ;
}

int main()
{
    int n;
    scanf("%d",&n);
    fibo(n);
    return 0;
}