#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
    struct node *prev;
}node;

node *createnode(int data){
    node *newnode=malloc(sizeof(node));
    if(!newnode){
        printf("memory alloc failed");
        exit(1);
    }
    newnode->data=data;
    newnode->next=NULL;
    newnode->prev=NULL;
    return newnode;
}

node *insertend(node *head, int data){
    node *newnode=createnode(data);
    if (head==NULL){
        head=newnode;
        return head;
    }
    node *ptr=head;
    while (ptr->next!=NULL){
        ptr=ptr->next;
    }
    ptr->next=newnode;
    newnode->prev=ptr;
    return head;
}
node *display(node *head){
    node *ptr=head;
    printf("\n");
    while (ptr!=NULL){
        printf("%d <-> ",ptr->data);
        ptr=ptr->next;
    }
    printf("NULL\n");
    return head;
}
node *insertafter(node *head, int ele, int data){
    node *ptr=head;
    node *newnode=createnode(data);
    while (ptr->next!=NULL && ptr->data!=ele){
        ptr=ptr->next;
    }
    newnode->next=ptr->next;
    if (ptr->next!=NULL)
        ptr->next->prev=newnode;
    newnode->prev=ptr;
    ptr->next=newnode;
    return head;
}
node *delbefore(node *head,int ele){
    node *ptr=head;
    while (ptr->next!=NULL && ptr->data!=ele){
        ptr=ptr->next;
    }
    ptr->prev=ptr->prev->prev;
    ptr->prev->next=ptr;
    return head;
    
}
int main(void){
    node *head=NULL;
    display(head);
    head=insertend(head, 5);
    head=insertend(head,10);
    head=insertend(head,20);
    head=insertend(head,30);
    head=delbefore(head,30);
    display(head);
}




