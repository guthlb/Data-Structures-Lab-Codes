#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;
node *top=NULL; //stack empty initialy

int isEmpty(){
    return (top==NULL);
}

void push(int item){
    node *newnode=malloc(sizeof(node));
    if (!newnode){
        printf("memory allocation failed");
        return;
    }
    newnode->data=item;
    newnode->next=top; //pointing DOWNWARDS to previous top
    top=newnode; 
    printf("%d pushed",item);
}

void pop(){
    if (isEmpty()){
        printf("stack underflow");
        return;
    }
    node *temp=top;
    printf("%d popped",top->data);
    top=top->next;
    free(temp);
}

void peek(){
    if (isEmpty()){
        printf("stack underflow");
        return;
    }
    printf("%d peeked",top->data);
}

void display(){
    if (isEmpty()){
        printf("stack is empty");
        return;
    }
    node *ptr=top;
    while (ptr!=NULL){
        printf("%d ",ptr->data);
        ptr=ptr->next;
    }
}

int main(void){
    int item,ch;

    do{
        printf("\n\nMENU- Stack Operations\n");
        printf("1.push 2.pop 3.peek 4.display 5.exit\n");
        printf("enter ur choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1:
                printf("enter element to push: ");
                scanf("%d",&item);
                push(item);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
        }
    }while (ch!=5);
}