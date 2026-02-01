# include <stdio.h>

int main()
{   
    FILE *ptr =NULL;
    char string[80]=("jor se bolo jai shree ram");
    ptr = fopen("myfile.txt","w");
    fprintf(ptr,"%s" , string);
    return 0;

}