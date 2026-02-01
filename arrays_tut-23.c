#include <stdio.h>
int main()
{
    int marks [10];
    marks [1]=56;
    marks [2]=21;
    marks [3]=69;
    marks [4]=54;
    marks [5]=21;
    marks [6]=34;
    marks [7]=67;
    marks [8]=8;
    marks [9]=77;
    
    for(int i=0; i<10; i++)
    {
        printf("enter the entry no. %d of which you want to know marks. \n ", i);
        scanf("%d",&i);
    }
    
    for(int i=0; i<10; i++)
    {
        printf(" The marks of the entry no. %d is %d\n ", i,marks[i]);
    }
    
    return 0;
}