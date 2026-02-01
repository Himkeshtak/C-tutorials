#include<stdio.h>
#include<stdlib.h>

struct fest{
    int id;
    struct fest *next;
};

struct fest node(int iden,struct fest *head)
{
    struct fest *ptr=malloc(sizeof(struct fest));
    ptr->id=iden;
    ptr->next=NULL;

    //positioning this node
    if(head==NULL)
    {
        head=ptr;
    }
    else
    {   
        struct fest *current=head;
        while(current->next!=NULL)
        {
            current=current->next;
        }
        current->next=ptr;
    }
    //return head;
}

int main()
{      
    struct fest *head=malloc(sizeof(struct fest));
    head=NULL;
    int i=0,a=0,iden,arr[100];
    while(iden!=-1)
    {
        scanf("%d",&iden);
        if(iden!=-1)
        {
            node(iden,head);
            i++;
        }
    }
    iden=0;
    //int d=i;
    while(iden!=-1)
    {
        scanf("%d",&iden);
        if(iden!=-1)
        {
            node(iden,head);
            i++;
        }
    }

    //traversing and copying
    struct fest *curr=head;
    while(curr!=NULL)
    {   
        arr[a]=curr->id;
        curr=curr->next;
        a++;
    }
    
    //bubble sort 
    for(int k=0;k<i;k++)
    {
        for(int j=0;j<i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp;
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;                
            }
        }
    }
    for(int lund=0;lund<i;lund++)
    {
        printf("%d ",arr[lund]);
    }

    return 0;
}