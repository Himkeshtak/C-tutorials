#include <stdio.h>
#include <string.h>

int main()

{   int x=1;
    char N='N',V='V',A='A';
    char str[100];
    scanf("%s",str);
    for(int i=0;i<strlen(str);i++)
    {
      if(str[i]==N || str[i]==V || str[i]==A)
      {
          continue;
      }
      else
      {
          printf("Invalid");
          return 0; 
      }
    }  
    for(int i=0;i<strlen(str);i++)
    {
        if(str[i]==N)
        {
            if(str[i+1]==N)
            {
                //printf("Invalid");
                x=0;
                break;
            }
            else
            {
                continue;
            }
            
        }
        if(str[i]==V)
        {
            if(str[i+1]!=N)
            {
                //printf("Invalid");
                x=0;
                break;
            }
            else
            {
                continue;
            }
            
        }
        if(str[i]==A)
        {
            if(str[i+1]!=N)
            {
                //printf("Invalid");
                x=0;
                break;
            }
            else
            {
                continue;
            }
        }
        
    }
    if(x==1)
    {printf("Valid");}
    else
    {printf("Invalid");}
    return 0;
}
