#include<stdio.h>
#include<stdlib.h>

struct grade{
    float cgpa;
    struct grade *next;
    struct grade *prev;
};

void creator(char *name[30],float *cg)
{
    struct grade *name[30]=(struct grade*)malloc(sizeof(struct grade));
    name->cgpa= cg;
    name->prev=NULL;
    name->next=NULL;
    //struct grade *name[30]=(struct grade*)malloc(sizeof(struct grade));
    //name->cgpa

}
