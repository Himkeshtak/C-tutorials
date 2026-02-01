#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int generaterandomnumber(int n)
{
    srand(time(NULL));
    return rand()%n;
}

int main()
{
    printf("the random number generarted is %d\n",generaterandomnumber(20000));
    return 0;
}
