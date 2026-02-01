#include <stdio.h>

int square( int a)
{   //int a
    a=a*a;
    return a;
}

int main()
{   int x;
    printf("enter a number: ");
    scanf("%d",&x);
    //square(x);
    printf("%d",square(x));
}

//#include <stdio.h>

