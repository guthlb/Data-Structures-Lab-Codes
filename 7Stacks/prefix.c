#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100  // Maximum stack size

// Stack structure
typedef struct {
    int arr[MAX];
    int top;
} Stack;

// Push function
void Push(Stack *stack, int value) {
    if (stack->top == MAX - 1) {
        printf("Stack Overflow!\n");
        exit(1);
    }
    stack->arr[++stack->top] = value;
}

// Pop function
int Pop(Stack *stack) {
    if (stack->top == -1) {
        printf("Stack Underflow!\n");
        exit(1);
    }
    return stack->arr[stack->top--];
}

// Evaluate prefix expression
int EvaluatePrefix(char expression[]) {
    Stack stack;
    stack.top = -1;
    int i, op1, op2, result;

    // Scan expression from right to left
    for (i = strlen(expression) - 1; i >= 0; i--) {
        if (isdigit(expression[i])) {
            // Operand: push onto stack
            Push(&stack, expression[i] - '0');  // convert char to int
        } else {
            // Operator: pop two operands
            op1 = Pop(&stack);
            op2 = Pop(&stack);
            
            switch (expression[i]) {
                case '+': result = op1 + op2; break;
                case '-': result = op1 - op2; break;
                case '*': result = op1 * op2; break;
                case '/': result = op1 / op2; break;
                case '%': result = op1 % op2; break;
                default:
                    printf("Invalid operator: %c\n", expression[i]);
                    exit(1);
            }
            // Push result back onto stack
            Push(&stack, result);
        }
    }

    // Final result
    return Pop(&stack);
}

// Main function
int main() {
    char expr[MAX];
    printf("Enter a prefix expression (single-digit operands): ");
    scanf("%s", expr);

    int result = EvaluatePrefix(expr);
    printf("Result: %d\n", result);

    return 0;
}
