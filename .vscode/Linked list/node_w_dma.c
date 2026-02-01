#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct{
    int marks;
    char name[100];
    struct student *link;
}student;

int main()
{
    student *head;
    head = (student*)malloc(sizeof(student));

    head->marks=10;
    //head->name[100]="Himkesh_tak";
    head->link=NULL;

    printf("%d",head->marks);
    //free(head);
    return 0;

}