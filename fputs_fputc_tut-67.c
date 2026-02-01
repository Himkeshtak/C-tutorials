#include <stdio.h>
//#include <stdlib.h>

int main()
{
    FILE *ptr =NULL;
    ptr = fopen("myfile.txt","w");
    char str[50];
    fputc('o',ptr);
    fputs("Himkesh is the king",ptr);
    fclose(ptr);
    return 0;   
}
