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
node *mergesorted(node *x, node *y){
    if (x==NULL)
        return y;
    if (y==NULL)
        return x;
        
    node *z=NULL, *tail=NULL;
    if (x->data <= y->data){
        z=tail=x; //tail used to attach nodes in the end of z
        x=x->next;
    }else{
        z=tail=y;
        y=y->next;
    }
    
    while (x!=NULL && y!=NULL){
        if (x->data <= y->data){
            tail->next=x;
            x=x->next;
        }else{
            tail->next=y;
            y=y->next;
        }
        tail=tail->next;
    }
    
    //attach remaining
    if (x!=NULL)
        tail->next=x;
    if (y!=NULL)
        tail->next=y;
        
    return z;
}

void display(node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}
int main() {
    node *x = createnode(1);
    x->next = createnode(3);
    x->next->next = createnode(5);

    node *y = createnode(2);
    y->next = createnode(4);
    y->next->next = createnode(6);

    printf("List X: ");
    display(x);
    printf("List Y: ");
    display(y);

    node *z = mergesorted(x, y);

    printf("Merged Z: ");
    display(z);

    return 0;
}
