#include <stdio.h>
#include <stdlib.h>
typedef struct node{
    int data;
    struct node *next;
} node; //creats alias node, so dont need to type struct node everywhere

int main(void){
    node *head=NULL; //head pointer for linked list
    node *newnode;

    newnode=malloc(sizeof(node));
    if (newnode==NULL){
        printf("memory allocation failed");
        return 1;
    }

    printf("enter data in node: ");
    scanf("%d",&newnode->data);

    newnode->next=NULL; //becomes the last node
    head=newnode; //link new node to the head
    
    //traverse the list starting from head
    printf("linked list elements:\n ");
    node *ptr = head;
    while (ptr != NULL){
        printf("%d -> ",ptr->data);
        ptr=ptr->next;
    }
    printf("NULL");

    free(newnode); //free allocated memory

}