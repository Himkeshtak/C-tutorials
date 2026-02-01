#include <stdio.h>

int main()
{
    int marks[4];

    for(int i=1;i<4 ;i++)
    {
        printf("ENTER the value of %d integer\n",i);
        scanf("%d",&marks[i]);
    }
     for(int i=1;i<4 ;i++)
    {
        printf("The value of %d integer is %d\n",i,marks[i]);
    }
    return 0;
}