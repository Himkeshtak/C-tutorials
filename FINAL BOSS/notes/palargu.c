#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

int  main(int argc,char *argv[])
{
    if(argc<2)
    {
        printf("Not enough letters to calculate a palindrome");
        return 1;
    }
    else
    {
        char *c=argv[1];
        int logic=1;
        int len = strlen(c);
        for(int i=0,j=len-1;i<j;i++,j--)
        {
            if((c[i])!=(c[j]))
            {
                printf("this is not a palindrome\n");
                logic=0;
                break;
                return 1;
            }
        }
        if(logic==1)
        {
            printf("this is a palindrome!\n");
        }

    }
    return 0;
}