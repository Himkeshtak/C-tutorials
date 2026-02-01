#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>

struct node{
    int data;
    struct node *next;
};

void create()
{
    struct node* temp;
    temp = (struct node*)malloc(sizeof(struct node));
    printf("Enter node data: ");
    scanf("%d",&temp->data);
    temp->next = NULL;
    if(head==NULL) {
        head = temp;
    }
    else{
     struct node* ptr = head;
        while(ptr->next!=NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = temp; //inserting at end of List
    }
}

int main()
{   
    struct node *head;
    head=(struct node*)malloc(sizeof(struct node));
    head->data=199;
    head->next=NULL;
    create();
    return 0;
}

