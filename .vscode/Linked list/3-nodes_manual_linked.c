#include <stdio.h>
#include<stdlib.h>

struct family{
    int age;
    struct family *next;
    struct family *prev;
};
int main()
{
    struct family *node1=(struct family*)malloc(sizeof(struct family));
    node1->age= 55;
    node1->next=NULL;
    node1->prev=NULL;
    struct family *node2=(struct family*)malloc(sizeof(struct family));
    node2->age= 47;
    node2->next=NULL;
    node2->prev=node1;
    node1->next=node2;
    struct family *node3=(struct family*)malloc(sizeof(struct family));
    node3->age=18;
    node3->next=NULL;
    node3->prev=node2;
    node2->next=node3;

    struct family *traverseptr=node1;
    while(traverseptr!=NULL)
    {
        printf("%d\n",traverseptr->age);
        traverseptr=traverseptr->next;

    }
    free(node1);
    free(node2);
    free(node3);
    return 0;
}