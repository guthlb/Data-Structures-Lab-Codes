
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX 512

/* helper: reverse src into dest while swapping parentheses */
void reverse_and_swap(const char *src, char *dest) {
    int len = strlen(src);
    int j = 0;
    for (int i = len - 1; i >= 0; --i) {
        char c = src[i];
        if (c == '(') dest[j++] = ')';
        else if (c == ')') dest[j++] = '(';
        else dest[j++] = c;
    }
    dest[j] = '\0';
}

/* check operator */
int is_operator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '%' || c == '^';
}

/* precedence: higher number => higher precedence */
int prec(char op) {
    switch (op) {
        case '^': return 3;
        case '*': case '/': case '%': return 2;
        case '+': case '-': return 1;
        default: return 0;
    }
}

/* associativity: returns 1 if right-associative (only '^' here), 0 otherwise */
int is_right_associative(char op) {
    return (op == '^');
}

/* standard infix -> postfix (operands appended, operators via stack)
   input: infix (null-terminated), output: postfix buffer (must be large enough)
   supports single-char operands (letters/digits), spaces are ignored.
*/
void infix_to_postfix(const char *infix, char *postfix) {
    char stack[MAX];
    int top = -1;
    int i = 0, j = 0;

    // We'll push a '(' sentinel and append ')' to infix copy to simplify loop
    char expr[MAX];
    strncpy(expr, infix, MAX-1);
    expr[MAX-1] = '\0';
    strcat(expr, ")");          // ensure final pop
    stack[++top] = '(';         // sentinel

    while (expr[i] != '\0') {
        char c = expr[i++];

        if (c == ' ' || c == '\t') continue;

        if (isalnum((unsigned char)c)) {
            // operand -> output
            postfix[j++] = c;
        } else if (c == '(') {
            stack[++top] = c;
        } else if (c == ')') {
            // pop until '('
            while (top >= 0 && stack[top] != '(') {
                postfix[j++] = stack[top--];
            }
            if (top >= 0 && stack[top] == '(') top--; // discard '('
        } else if (is_operator(c)) {
            // pop while stack top is an operator with higher prec
            while (top >= 0 && is_operator(stack[top])) {
                char topOp = stack[top];
                int pTop = prec(topOp);
                int pIn  = prec(c);
                if (pTop > pIn || (pTop == pIn && !is_right_associative(c))) {
                    // pop topOp
                    postfix[j++] = stack[top--];
                } else {
                    break;
                }
            }
            // push current operator
            stack[++top] = c;
        } else {
            // ignore any other characters
        }
    }
    postfix[j] = '\0';
}

/* main routine: infix -> prefix by reversing, converting, reversing output */
void infix_to_prefix(const char *infix, char *prefix) {
    char rev[MAX];
    char post[MAX];

    reverse_and_swap(infix, rev);      // 1) reverse input and swap parens
    infix_to_postfix(rev, post);       // 2) convert reversed infix -> postfix
    // 3) reverse postfix to get prefix
    int len = strlen(post);
    for (int i = 0; i < len; ++i) prefix[i] = post[len - 1 - i];
    prefix[len] = '\0';
}

/* small test driver */
int main(void) {
    char infix[MAX];
    char prefix[MAX];

    printf("Enter an infix expression (single-letter/digit operands):\n");
    if (!fgets(infix, sizeof(infix), stdin)) return 0;
    // trim newline
    infix[strcspn(infix, "\n")] = '\0';

    infix_to_prefix(infix, prefix);
    printf("Prefix: %s\n", prefix);

    return 0;
}
