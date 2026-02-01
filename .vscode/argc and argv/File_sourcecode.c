#include<stdio.h>

int main()
{
    int c;
    FILE *fptr=fopen(__FILE__,"r");
    
    if(fptr==NULL)
    {
        perror("Error in printing\n");
        return 1;
    }
    while((c=fgetc(fptr))!=EOF)
    {
        putchar(c);
    }
    fclose(fptr);
    return 0;
}