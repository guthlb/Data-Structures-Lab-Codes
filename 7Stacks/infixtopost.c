#include <stdio.h>
#include <string.h>

#define MAX_STACK 100
#define MAX_EXPR 100

typedef enum {lparen, rparen, plus, minus, times, divide, mod, eos, operand} precedence;

// Precedence arrays
static int isp[] = {0, 19, 12, 12, 13, 13, 13, 0};
static int icp[] = {20, 19, 12, 12, 13, 13, 13, 0};

// Global variables
char expr[MAX_EXPR];
precedence stack[MAX_STACK];
int top;

// Function to get next token
precedence get_token(char *symbol, int *n) {
    *symbol = expr[(*n)++];
    switch(*symbol) {
        case '(': return lparen;
        case ')': return rparen;
        case '+': return plus;
        case '-': return minus;
        case '*': return times;
        case '/': return divide;
        case '%': return mod;
        case '\0': return eos;
        default: return operand;
    }
}

// Push to stack
void push(precedence token) {
    stack[++top] = token;
}

// Pop from stack
precedence pop() {
    return stack[top--];
}

// Print token
void print_token(precedence token) {
    switch(token) {
        case plus: printf("+"); break;
        case minus: printf("-"); break;
        case times: printf("*"); break;
        case divide: printf("/"); break;
        case mod: printf("%%"); break;
        default: break; // operands already printed
    }
}

// Convert infix to postfix
void postfix() {
    char symbol;
    precedence token; //Token type (operand, plus, minus etc)
    int n = 0; //counter or index
    top = 0; //stack top index
    stack[0] = eos; // Initialize stack with eos

    token = get_token(&symbol, &n); //scanning L to R
    while(token != eos) {
        if(token == operand) {
            printf("%c", symbol); //print operand imediately
        }
        else if(token == rparen) { //pop op from stack until '(' is found
            while(stack[top] != lparen)
                print_token(pop());
            pop(); // discard '('
        }
        else {
            while(isp[stack[top]] >= icp[token]) //pop and print outputs w higher precedance
                print_token(pop());
            push(token); //push incoming operator on stack
        }
        token = get_token(&symbol, &n);
    }

    while((token = pop()) != eos) //after scanning all tokens
        print_token(token);

    printf("\n");
}

int main() {
    printf("Enter infix expression: ");
    fgets(expr, MAX_EXPR, stdin);
    expr[strcspn(expr, "\n")] = '\0';

    printf("Postfix expression: ");
    postfix();

    return 0;
}
