#include <stdio.h>

int main()
{
    int e=0,o=0,var=0;
    scanf("%d",&var);
    while(var!=1)
    {
     switch(var%2)
     {
        case 0:
             //var%2==0;
             var=var/2;
             e++;
             break;

        case 1:
             //var%2!=0;
             var=(var*3)+1;
             o++;
             break;
     }
    }
    printf("%d %d",e,o);
    return 0;
}