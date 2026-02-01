#include<stdio.h>
#include<stdlib.h>

typedef struct asset{
    int data;
    struct asset *link;
}asset;

int main()
{
    asset *head;
    int count;
    //head of the node 
    head=(asset*)malloc(sizeof(asset));
    head->data= 100;
    head->link= NULL;

    // first node of the the linked list
    asset *node1=(asset*)malloc(sizeof(asset));
    node1->data= 143;
    node1->link=NULL;
    head->link=node1;//to connect head and node-1

    //second node of the linkeed list
    asset *node2=(asset*)malloc(sizeof(asset));
    node2->data= 145;
    node2->link=NULL;
    node1->link=node2;//to connect node-1 and node-2

    if(head==NULL)
    {
        printf("The linked list is empty");
        return 0;
    }
    if(head!=NULL)
    {
        for(int i=0;i<)
    }


    printf("Number of nodes are %d",count);

    free(head);
    free(node1);
    free(node2);
    return 0;
}