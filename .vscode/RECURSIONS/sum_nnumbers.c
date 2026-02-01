//#include<stdio.h>
//
//int sum=0;
//
//int sumo(int i)
//{
//    if(i==0)
//    {
//        return 0;
//    }
//    sum+=i;
//    sumo(i-1);
//    return sum;
//}
//
//int main()
//{   
//    int a;
//    scanf("%d",&a);
//    //print(a,a);
//    printf("%d",sumo(a));
//    return 0;
//}

//parameterized
#include<stdio.h>

void add(int i,int sum)
{
    if(i<1)
    {
        printf("%d",sum);
        return;
    }
    add(i-1,sum+i);
}
int main()
{
    int n;
    scanf("%d",&n);
    add(n,0);
    return 0;
}