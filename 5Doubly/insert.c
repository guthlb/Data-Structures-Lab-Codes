#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    node *prev;
    node *next;
} node;

node *display(node *head){
    node *ptr=head;
    while (ptr!=NULL){
        printf("\t %d",ptr->data);
        ptr=ptr->next;
    }
}

node *insert_beg(node *head){
    node *newnode=malloc(sizeof(node));
    printf("enter data of new node to be inserted beginning: ");
    scanf("%d",&newnode->data);
    newnode->next=head;
    head->prev=newnode;
    newnode->prev=NULL;
    head=newnode;
    return head;
}

node *insert_end(node *head){
    node *newnode=malloc(sizeof(node));
    printf("enter new node to be inserted at end: ");
    scanf("%d",&newnode->data);
    node *ptr=head;
    while (ptr->next!=NULL){
        ptr=ptr->next;
    }
    ptr->next=newnode;
    newnode->prev=ptr;
    newnode->next=NULL;
    return head;
}

node *insert_after(node *head){
    int val;
    node *ptr=head;
    node *newnode=malloc(sizeof(node));
    if (!newnode){
        printf("memory allocation failed");
        exit(1);
    }

    printf("enter value of node after which to insert: ");
    scanf("%d",&val);
    printf("enter data to be inserted: ");
    scanf("%d",&newnode->data);

    while (ptr!=NULL && ptr->data!=val)
        ptr=ptr->next;

    if (ptr==NULL){
        printf("not found");
        return head;
    }

    node *postptr=ptr->next;
    ptr->next=newnode;
    newnode->prev=ptr;
    newnode->next=postptr;
    postptr->prev=newnode;
    return head;
}

node *insert_before(node *head){
    node *preptr;
    node *ptr=head;
    int val;
    node *newnode=malloc(sizeof(node));
    if (!newnode){
        printf("memory allocation failed");
        exit(1);
    }
    printf("enter node before which to insert");
    scanf("%d",&val);
    printf("enter data: ");
    scanf("%d",&newnode->data);
    while (ptr!=NULL && ptr->data!=val){
        preptr=ptr;
        ptr=ptr->next;
    }
    if (ptr==NULL){ //NOT FOUND, SO LAST PTR = NULL
        printf("value not found in the list");
        return head;
    }
    preptr->next=newnode;
    newnode->prev=preptr;
    newnode->next=ptr;
    ptr->prev=newnode;
    return head;

}

int main(){

}