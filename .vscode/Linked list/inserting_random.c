#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct next *temp;
};
void createnode()
{
    struct node *temp;
    temp=(struct node*)malloc(sizeof(struct node));
    scanf("%d",temp->data);
    temp->next=NULL;
    if(head==NULL)
    {
        
    }
}
int main()
{

}
