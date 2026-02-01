#include<stdio.h>
#include<stdlib.h>

struct score{
    int value;
    struct score* next;
    struct score* prev;   
}

//function to create the node
struct score createnode(int val)
{
    struct score *node=malloc(sizeof(struct score));
    node->value=val;
    node->next=NULL;
    node->prev=NULL;
}

int main()
{   
    //piece of code to traverse the nodes
    struct score *current=head;
    while(current->next!=NULL)
    {
        printf("%d",current->value);
        current=current->next;
    }
}

// to insert node at given position
void insert_pos()
{
    struct node* temp;
    // creating a new node
    temp = (struct node*)malloc(sizeof(struct node));
    printf("Enter node data: ");
    scanf("%d",&temp->data);
    temp->next = NULL;
    if(head==NULL) // if list empty we return
    {
    head = temp;
    return;
    }
    else
    {
    struct node* prev_ptr;
    struct node* ptr = head;
    int pos;
    printf("Enter position: ");
    scanf("%d",&pos);
    for(int i=0;i<pos;i++)
    {
    prev_ptr = ptr;
    ptr = ptr->next;
    }

    //new node pointing to node in that pos

    temp->next = ptr;

    //prevptr pointing to new node

    prev_ptr->next = temp;
    }
}

void delete_node()
{
    if(head==NULL)
    {
        printf("Linked list is empty || no node found\n");
        return ;
    }
    else
    {
        struct score *ptr=head;
        head=head->next;
        free(ptr)
        printf("Node deleted succesfully");
    }
}

//easy recursive method for the searching
struct score search(struct score current,int key)
{
    if(current==NULL)
    {
        return 1;//return NULL;
    }
    if(current->data==key)
    {
        printf("the key is found %d\n",current->data);
        return current;
    }
    return search(current->next,key);
}

//easy iterative method of the searching
struct score search(struct score current, int key)
{
    while(current!=NULL)
    {
        if(current->data==key)
        {
            printf("the key is found int he linked list\n");
            return current;
        }
        current=current->next;
    }
    return NULL;
}

//the function to do forward and reverse traversal
// Function to print the doubly linked list in forward and backward direction
void printList(struct Node *node) {
    struct Node *last;
    
    printf("Forward Traversal:\n");
    while (node != NULL) 
    {
        printf("%d ", node->data);
        last = node; // store the last node for reverse traversal
        node = node->next;
    }
    printf("\n");
    
    printf("Backward Traversal:\n");
    while (last != NULL) 
    {
        printf("%d ", last->data);
        last = last->prev;
    }
    printf("\n");
    }