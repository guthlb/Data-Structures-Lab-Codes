#include <stdio.h>
#define max 100

int stack[max];
int top=-1;

void push(int item){
    if (top==max-1){
        printf("stack overflow");
        return;
    }
    stack[++top]=item;
}

int pop(){
    if (top==-1){
        printf("nothing to pop, underflow");
        return;
    }
    int item=stack[top--];
    return item;
}

int peek(){
    if(top==-1){
        printf("nothing to peek");
        return;
    }
    return stack[top];
}

int isEmpty(){
    return (top==-1);
}

void print(){
    if (isEmpty()){
        printf("empty stack");
        return;
    }
    for (int i=0;i<=top;i++){
        printf("%d",stack[i]);
    }
}

int main(){
    int ch,item;
    do {
        printf("MENU: Stack operations\n");
        printf("1push 2pop 3peek 4print stack 5exit\n");
        printf("enter choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1:
                printf("enter ele to push");
                scanf("%d",&item);
                push(item);
                break;
            case 2:
                printf("popped top ele is ",pop());
                break;
            case 3:
                printf("peeked top ele is ",peek());
                break;
            case 4:
                print();
                break;
            
        }
        
    }while (ch!=5);
    return 0;
}