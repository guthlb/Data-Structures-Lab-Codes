#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
} node;

node *insert_beg(node *last){ //insert at beginning using last
    node *temp=malloc(sizeof(node));
    scanf("%d",&temp->data);

    if (last==NULL){
        //first node in the CLL
        last=temp;
        last->next=last;
    }else{
        temp->next=last->next;
        last->next=temp;
    }
    return last;
}

node *insert_end(node *last){
    node *newnode=malloc(sizeof(node));
    scanf("%d",&newnode->data);

    if (last==NULL){
        //empty list
        last=newnode;
        last->next=last;
    } else{
        newnode->next=last->next;
        last->next=newnode;
        last=newnode;
    }
    return last;
}

node *insert_end_f(node *head){
    node *newnode=malloc(sizeof(node));
    scanf("%d",&newnode->data);

    if (head==NULL){
        head=newnode;
        newnode->next=head;
    }
    
    node *ptr=head;
    while (ptr->next!=head){
        ptr=ptr->next;
    }
    newnode->next=ptr->next;
    ptr->next=newnode;
    return head;

}

node *insert_beg_f(node *head){
    node *newnode=malloc(sizeof(node));
    scanf("%d",&newnode->data);
    
    if(head==NULL){
        head=newnode;
        head->next=head;
    }
    node *ptr=head;
    while (ptr->next!=head){
        ptr=ptr->next;
    }
    ptr->next=newnode;
    newnode->next=head;
    head=newnode;
    return head;
}

node *display(node *head){
    if(head==NULL){
        printf("list is empty");
        return;
    }
    node *ptr=head;
    do{
        printf("%d ",ptr->data);
        ptr=ptr->next;
    }while(ptr!=head);
    return head;
}