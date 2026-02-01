#include<stdio.h>

int main()
{
    int area,wasted;
    float effi,tot;
    scanf("%d",&area);
    scanf("%f",&tot);
    effi=tot/(float)area;
    printf("%.2f\n%.2f",effi,(5-effi));
    return 0;    
}