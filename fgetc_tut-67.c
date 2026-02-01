#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE * ptr=NULL;
    ptr = fopen("myfile.txt", "r");
    char c = fgetc(ptr) ;
    printf("MY first character is %c\n",c);
    c=fgetc(ptr);
    printf("My second character is %c\n",c);

    fclose(ptr);
    return 0;
}

