#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

node *delete_beg(node *last){
    if(last==NULL){
        printf("list empty");
    }else{
    node *temp=last->next; //first node
    last->next=temp->next;
    free(temp);}
    return last;
}

node *delete_end(node *last){
    //empty list
    if (last==NULL){
        printf("emplty list");
        return NULL;
    }

    //single node case
    if (last->next=last){
        free(last);
        return NULL;
    }

    //multiple nodes
    node *ptr=last->next;
    while (ptr->next!=last)
        ptr=ptr->next;
    ptr->next=last->next;
    free(last);
    last=ptr;
    
    return last;
}

node *delete_beg_f(node *head){ //delete from beg using first node
    if (head==NULL){
        printf("empy list");
        return NULL;
    }
    //SINGLE node
    if(head->next==head){
        free(head);
        return NULL;
    }
    //multiple nodes
    node *ptr=head;
    while (ptr->next!=head)
        ptr=ptr->next;
    ptr->next=head->next;
    head=head->next;
    return head;
}

node *delete_end_f(node *head){
    //single node
    if (head->next==head){
        free(head);
        return NULL;
    }
    node *ptr=head;
    node *preptr;
    while (ptr->next!=head){
        preptr=ptr;
        ptr=ptr->next;}
    preptr->next=head;
    free(ptr);
    
    return head;
}

node *del_after(node *head){
    int val;
    scanf("%d",&val);
    node *ptr=head;
    while (ptr->data!=val && ptr->next!=head){
        ptr=ptr->next;
    }

    if (ptr->data!=val){
        printf("value not found");
        return head;
    }
    node *temp=ptr->next; //node to delete

    if (temp==head){
        head=head->next;
    }
    ptr->next=ptr->next->next;
    free(temp);
    return head;
}

node *delete_cll(node *head){
    node *ptr=head;
    while(ptr->next!=head)
        head=delete_end_f(head);
    free(head);
    return head;
        
}