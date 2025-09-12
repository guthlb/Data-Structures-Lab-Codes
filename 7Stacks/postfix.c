#include <stdio.h>
#include <stdlib.h>

#define MAX_STACK_SIZE 100   // Maximum stack size
#define MAX_EXPR_SIZE 100    // Maximum expression length

// Enum to represent token types
typedef enum {
    lparen, rparen, plus, minus, times, divide, mod, eos, operand
} precedence;

// Global stack and expression
int stack[MAX_STACK_SIZE];
char expr[MAX_EXPR_SIZE];

// Stack top index
int top = -1;

// Function to push an element onto the stack
void push(int value) {
    if (top == MAX_STACK_SIZE - 1) {
        printf("Stack Overflow!\n");
        exit(1);
    }
    stack[++top] = value;
}

// Function to pop an element from the stack
int pop() {
    if (top == -1) {
        printf("Stack Underflow!\n");
        exit(1);
    }
    return stack[top--];
}

// Function to get the next token from the expression
precedence get_token(char *symbol, int *n) {
    *symbol = expr[(*n)++];   // read next character
    switch (*symbol) {
        case '+': return plus;
        case '-': return minus;
        case '*': return times;
        case '/': return divide;
        case '%': return mod;
        case '\0': return eos;   // end of string
        default: return operand; // any other character → operand
    }
}

// Function to evaluate postfix expression
int eval() {
    precedence token;
    char symbol;
    int op1, op2;
    int n = 0;   // index in expression

    token = get_token(&symbol, &n);
    while (token != eos) {
        if (token == operand) {
            // Convert character digit to integer and push
            push(symbol - '0');
        } else {
            // Operator: pop two operands
            op2 = pop();
            op1 = pop();

            switch(token) {
                case plus:   push(op1 + op2); break;
                case minus:  push(op1 - op2); break;
                case times:  push(op1 * op2); break;
                case divide: push(op1 / op2); break;
                case mod:    push(op1 % op2); break;
                default: break;
            }
        }
        token = get_token(&symbol, &n); // get next token
    }

    // Final result
    return pop();
}

// Main function
int main() {
    printf("Enter a postfix expression (single-digit operands): ");
    scanf("%s", expr);   // read expression as string

    int result = eval();
    printf("Result of postfix evaluation: %d\n", result);

    return 0;
}
