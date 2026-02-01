#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

int main()
{   
    char c;
    int ccount=0,wcount=0,lcount=0,inword;
    FILE *ptr;
    ptr=fopen("countprogram.txt","r");

    if(ptr==NULL)
    {
        printf("file does not exist or har error opening it");
        return 1;
    }
    //printf("yaha tak thik hai\n");

    //fscanf(ptr,"%s",plan);
    //fprintf(ptr,"the contents of file are:%s",plan);
    while((c=fgetc(ptr))!=EOF)
    {
        ccount++;     
        if(isspace(c))
        {
            inword=0;
        }
        else if(!inword)
        {
            inword=1;
            wcount++;

        }
        if(c=='\n')
        {
            lcount++;
        }
    }
    fclose(ptr);
    printf("no. of characters= %d\nno. of words= %d\nno. of lines= %d",ccount,wcount,lcount);
    return 0;
}