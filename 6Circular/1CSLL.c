#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data; 
    struct node *next;
} node;

node *first=NULL;
node *last=NULL;

node *insert_end(int val){
    node *newnode=malloc(sizeof(newnode));
    newnode->data=val;

    if (first==NULL){
        first=last=newnode;
        newnode->next=first;
    }else {
        last->next=newnode;
        newnode->next=first;
        last=newnode;
    }
    return first;
}

node *delete_beg(){
    if (first==NULL){
        printf("list is empty");
        return NULL;
    } 
    node *temp=first;
    if (first==last){
        first=last=NULL;
    }else{
        first=first->next;
        last->next=first;
    }
    free(temp);
    return first;
}

node *delete_end(){
    if (first==NULL){
        printf("list is empty");
        return NULL;
    } 
    node *temp=first;
    if (first==last){
        first=last=NULL;
    }else{
        node *ptr=first;
        node *preptr;
        while (ptr->next!=first){
            preptr=ptr;
            ptr=ptr->next;
        }
        preptr->next=first;
        last=preptr;
        free(temp);
    }
}

void *display(){
    node *ptr=first;
    do{ //DO WHILE LOOP FOR CIRCULAR
        printf("%d ",ptr->data);
        ptr=ptr->next;
    } while (ptr!=first);
}

int main(){
    insert_end(10);
    insert_end(20);
    display();

    delete_beg();
    display();
}

