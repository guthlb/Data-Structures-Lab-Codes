#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    node *prev;
    node *next;
} node;

node *delete_end(node *head){
    node *ptr=head;
    while (ptr->next!=NULL){
        ptr=ptr->next;
    }
    ptr->prev->next=NULL; //CHAINING ptr derefarancing
    //going to prev nodes next field
    free(ptr);
    return head;
}

node *delete_beg(node *head){
    node *ptr=head;
    ptr->next->prev=NULL;
    head=head->next;
    free(ptr);
    return head;
}

node *del_before(node *head){
    int val;
    node *ptr=head;
    node *preptr;
    printf("enter value before which to be deletec");
    scanf("%d",&val);
    while (ptr->data!=val && ptr!=NULL){
        ptr=ptr->next;
    }
    preptr=ptr->prev;
    preptr->prev->next=ptr;
    ptr->prev=preptr->prev;
    free(preptr);
    return head;
}

node *del_after(node *head){
    int val;
    node *ptr=head;
    node *postptr;
    printf("enter value after which to be deletec");
    scanf("%d",&val);
    while (ptr->data!=val && ptr!=NULL){
        ptr=ptr->next;
    }
    postptr=ptr->next;
    ptr->next=postptr->next;
    postptr->next->prev=ptr;
    free(postptr);
    return head;
}

node *delete_dll(node *head){
    node *ptr;
    while (head!=NULL){
        ptr=head;
        ptr->next->prev=NULL;
        head=head->next;
        free(ptr);
    }
        
    return head;
}

int main(void){

}