#include<stdio.h>
//int prnt(int n, int i)
//{   
//    //int i=1;
//    printf("%d\n",i);
//    if(n==1)
//    {
//        return 1;
//    }
//    //i++;
//    return prnt(n-1,i+1);
//}
//int prnt(int n)
//{   
//    if(n==0)//base case
//    {
//        return;//end
//    }
//    prnt(n-1);//recursive call
//    printf("%d\n",n);//code
//    return;//end the code
//}
int prnt(int n)
{   
    printf("%d\n",n); //code
    if(n==1)//base case
    {
        return 1;//end
    }
    prnt(n-1);//recursive call
    printf("%d\n",n); //code
    //return;//end the code
}
int main() 
{
    int n;
    printf("ENTER the number you want to print:\n");
    scanf("%d",&n);
    prnt(n);
    return 0;
}