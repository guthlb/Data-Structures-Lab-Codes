#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} node;

node* createnode(int val) {
    node *newnode = (node*)malloc(sizeof(node));
    newnode->data = val;
    newnode->next = NULL;
    return newnode;
}

node *insertrec(int n){
    if (n<=0)
        return NULL;
    int val;
    printf("enter value: ");
    scanf("%d",&val);
    
    node *head=createnode(val);
    head->next=insertrec(n-1); //end insertion recursively
    return head;
}

void *displayrec(node *head){
    if (head==NULL)
        return NULL;
    printf("%d -> ",head->data);
    displayrec(head->next);
}

int main() {
    int n;
    printf("How many nodes? ");
    scanf("%d", &n);

    node *head = insertrec(n);
    displayrec(head);

    return 0;
}
