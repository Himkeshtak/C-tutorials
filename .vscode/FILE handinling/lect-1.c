#include<stdio.h>
int main()
{
    FILE *fileptr1,*fileptr2,*fileptr3;
    char ch;
    fileptr1=fopen("new.txt","r");
    fileptr2=fopen("loda.txt","r");
    fileptr3=fopen("FINAL_MERGED.txt","w");

    if(fileptr==NULL)
    {
        printf("Error opening the file\n");
        return 1;
    }

    while((ch=fgetc(fileptr1))!=EOF)
    {
        putchar(ch);
    }
    while((ch=fgetc(fileptr2))!=EOF)
    {
        putchar(ch);
    }
    fputs()
    fclose(fileptr);
    return 0;
}