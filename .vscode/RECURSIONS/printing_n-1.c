#include<stdio.h>

void prnt(int n)
{
    printf("%d",n);
    printf("\n");
    if(n==1)
    {
        return;
    }
    return prnt(n-1);
}

int main()
{
    int n;
    printf("ENTER the numbers you want to print:\n");
    scanf("%d",&n);
    prnt(n);
    return 0;
}