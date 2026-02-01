#include<stdio.h>

int main()
{   
    int a=0,b=0,c=0,d=0,total=0;
    scanf("%d",&total);

    if(total>=20)
    {
        a=total/20;
        total=total%20;
    }
    if(total>=10 && total<20)
    {
        b=total/10;
        total=total%10;
    }
    if(total>=5 && total<10)
    {   
        c=total/5;
        total=total%5;
    }
    if(total>=1 && total<5)
    {   
        d=total;
    }
    printf("20 coins: %d\n10 coins: %d\n5 coins: %d\n1 coins: %d",a,b,c,d);
    return 0;
}