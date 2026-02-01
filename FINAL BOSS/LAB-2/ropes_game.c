#include<stdio.h>

int main()
{
    int c1,c2,c3,c4,tot;
    scanf("%d %d %d %d",&c1,&c2,&c3,&c4);
    tot= c1*c2 +c2*c3+c3*c4;
    printf("%d",tot);
    return 0;
}