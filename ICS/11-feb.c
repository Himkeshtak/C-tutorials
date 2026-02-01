#include<stdio.h>

int main()
{
    char b[]="this is owl";
    int count=0,i=0;

    while(b[i]!='\0')
    {
        if(b[i]=='a' || b[i]=='e'||b[i]=='i'||b[i]=='o' ||b[i]=='u')
        {
            count++;
        }
        i++;
    }    
    printf("%d",count);
    return 0;
}