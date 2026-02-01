#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct{
    float price;
    char title[100];
}meesho;

int main()
{
    meesho *ptr;
    int n,i=0;
    printf("enter the no of books available here");
    scanf("%d",&n);
    ptr = (meesho*)malloc(n*sizeof(meesho));
    while(i<n)
    {
        printf("enter title of the book\n");
        scanf("%s",&ptr->title);
        printf("enter price of the book\n");
        scanf("%f",&ptr->price);
        ptr++;
        i++;
    }
    i=0;
    while(i<n)
    {
        printf("The title of the book is: %s\n",ptr->title);
        printf("The price of the book is: %.2f\n",ptr->price);
        ptr++;
        i++;
    }
    free(ptr);
    return 0;
}