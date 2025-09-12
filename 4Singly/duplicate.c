#include <stdio.h>
#include <stdbool.h>
#include <string.h>

#define MAX_SIZE 100 //ARRAY IMPLEMENTED STACK

bool isDuplicate(char s[]) //string s
{
    char Stack[MAX_SIZE]; //implements stk as array of chars
    int top = -1;
    
    for (int i = 0; i < strlen(s); i++) {
        if (s[i] == ')') { //if closing
            if (top != -1 && Stack[top] == '('  ) //no characters inside the (), suplicate parenthesis
                return true;    
            
            int elementsInside = 0;
            while (top != -1 && Stack[top] != '(') {
                elementsInside++;  
                top--;    //popping all chars inside current parenthesis, counting them
            }
            
            if (top != -1) 
                top--; // remove the opening '('
            
            if (elementsInside < 1) 
                return true;  
        }  
        else {    
            top++;   
            Stack[top] = s[i];     
        }    
    }    
    return false;
}

int main() {
    char s[MAX_SIZE] = "(((a+(b))+(c+d)))";
    if (isDuplicate(s)) {
        printf("Expression contains duplicate parenthesis.\n");
    } else {
        printf("Expression does not contain duplicate parenthesis.\n");
    }    
    return 0;
}
