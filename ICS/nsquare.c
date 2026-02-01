#include <stdio.h>

int square(int n)
{
    if(n==0)
    {
        return 0;
    }
    else
    {
        return (n*n)+sumofseries(n-1);
    }
}