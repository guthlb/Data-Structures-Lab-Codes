#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

typedef struct stack{ //STRUCTURE IMPLEMENTED STACK
    char stk[MAX]; //array to store stack ele
    int top; //member of struct stack, INDEX of top
} stack;

stack s; //variable of type stack

void push(char item){
    if (s.top==(MAX-1)){
        printf("stack overflow");
        return;
    }
    s.top++; //move top 1 element up
    s.stk[s.top]=item; //store item in new top
}

void pop(){
    if (s.top==-1)
        printf("empty stack");
    else
        s.top--; //move top 1 element down
}

int checkPair(char val1, char val2){
    return ((val1=='('&& val2==')')||
            (val1=='[' && val2==']')||
            (val1=='{' && val2=='}'));
} //returns 1 if they match

int checkBalanced(char exp[],int len){
    for (int i=0;i<len;i++){
        if (exp[i]=='('|| exp[i]=='['|| exp[i]=='{'){
            push(exp[i]);
        } else{
            if (s.top==-1) //closing bracket without openning=unbalanced
                return 0;
            else if (checkPair(s.stk[s.top],exp[i])){
                pop(); //if matching pair, pop the opening bracket
                continue;
            } else  
                return 0; //closing bracket doesnt match opening = unbalanced

        }
    }
    return (s.top==-1); //if stack empty=balanced
    //else unbalanced
}

int main() {
    char exp[MAX];
    printf("Enter an expression: ");
    fgets(exp, MAX, stdin); //read input w spaces
    exp[strcspn(exp, "\n")] = '\0'; // remove newline acced by fgets

    int len = strlen(exp);
    s.top = -1; // initialize stack as empty

    checkBalanced(exp, len) ? printf("Balanced\n") : printf("Not Balanced\n");

    return 0;
}
