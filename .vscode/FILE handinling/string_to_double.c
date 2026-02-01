#include<stdio.h>
#include<stdlib.h>

int main()
{
    int c;
    char *remains;
    FILE *str=fopen("test_string_to_double.txt","r");
    FILE *arr =fopen ("tatti.txt","w");
    
    if(str==NULL)
    {
        perror("The give given string is empty\n");
        return 1;
    }
    double extract=strtod(str,&remains);
    fprintf(arr,"hello king tak kese ho badhiya\n");
    printf("Data printed succesfully\n");
    rewind(str);
    while((c=fgetc(str))!=EOF)
    {
        putchar(c);
    }
    printf("The no. in the file are:%f",extract);
    fclose(str);
    fclose(arr);
    return 0;
}
