#include <stdio.h>
#include <stdlib.h>

int main()

{
    FILE *ptr=NULL;
    ptr = fopen("myfile.txt", "r");
    char str[34];
    fgets(str,50,ptr);
    printf ("the whole string i get from the file is %s\n",str) ;
    return 0;   
}
