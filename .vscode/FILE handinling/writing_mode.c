#include<stdio.h>
#include<stdlib.h>

int main()
{
    FILE *ptr;
    char ch;
    ptr=fopen("loda.txt","w");

    if(ptr==NULL)
    {
        printf("error 404 , system ko file nhi mili re lund.\n");
        return 1;
    }

    fputs("I love you man you are the greatest of all time i am the best the best beesteseest",ptr);
    fclose(ptr);

    ptr=fopen("loda.txt","r");
    printf("program completed succesfully!\n");

    while((ch=fgetc(ptr))!=EOF)
    {
        putchar(ch);
    }
    fclose(ptr);
    return 0;
}