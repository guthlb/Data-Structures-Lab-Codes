#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int userid;
    int timebooked;
    struct node *next;
    struct node *prev;
} node;

node *createnode(int userid, int timebooked){
    node *newnode=malloc(sizeof(node));
    newnode->userid=userid;
    newnode->timebooked=timebooked;
    newnode->next=NULL;
    newnode->prev=NULL;
    return newnode;
}
node *insertend(node *head, int userid,int timebooked){
    node *newnode=createnode(userid,timebooked);
    if (head==NULL){
        head=newnode;
        newnode->next=newnode;
        newnode->prev=newnode;
        return head;
    }
    node *tail=head->prev; //last node
    tail->next=newnode;
    newnode->prev=tail;
    newnode->next=head;
    head->prev=newnode;
    return head;
}
node *display(node *head){
    node *ptr=head;
    do {
        printf("user: %d time: %d <-> ",ptr->userid,ptr->timebooked);
        ptr=ptr->next;
    }while (ptr!=head);
    printf("\n");
    
}
node *delete(node *head,int val){
    node *ptr=head;
    while (ptr->next!=head && ptr->userid!=val){
        ptr=ptr->next;
    }
    if(ptr->next==head){
        printf("user not found");
        return NULL;
    }
    ptr->prev->next=ptr->next;
    ptr->next->prev=ptr->prev;
    
}
int main(void){
    node *head=NULL;
    head=insertend(head,1,3);
    head=insertend(head,2,4);
    head=insertend(head,3,3);
    display(head);
    head=delete(head,2);
    display(head);
}
