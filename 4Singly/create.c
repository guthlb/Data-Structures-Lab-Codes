#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

node *createnode(int value);
node *insert(node *head, int value);
node *delete(node *head, int value);
node *display(node *head);

node *createnode(int value){
    node *newnode;
    newnode=malloc(sizeof(node));
    if (newnode==NULL){
        printf("memory allocation failed");
        exit(1);
    }
    newnode->data=value;
    newnode->next=NULL;
    return newnode;
}

node *insert(node *head,int value){
    node *newnode=createnode(value);
    if (head==NULL)
        head=newnode; //list empty, so head points to new node itself
    else{
        node *ptr=head;
        while (ptr->next!=NULL){
            ptr=ptr->next;
        }
        ptr->next=newnode;
    }
    return head;
}

node *delete(node *head, int value){
    node *ptr=head;
    node *preptr=NULL;

    // If the first node has the value
    if (head->data == value) {
        head = head->next;
        free(ptr);
        return head;
    }

    //traverse to find the value
    while (ptr!=NULL && ptr->data!=value){
        preptr=ptr;
        ptr=ptr->next;
    }
    if (ptr==NULL){
        printf("element not found in list");
        return head;
    }
    preptr->next=ptr->next;
    free(ptr);
    return head;
}

node *display(node *head){
    node *ptr=head;
    while (ptr!=NULL){
        printf("\t %d -> ",ptr->data);
        ptr=ptr->next;
    }
    return head;
}

int main(){
    node *head=NULL;

    head=insert(head,10);
    head=insert(head,20);
    display(head);
    head=delete(head,20);
    display(head);

    return 0;
}