#include <stdio.h>
#include <stdlib.h>

typedef struct term {
    int coeff;
    int exp;
    struct term *next;
    struct term *prev;
} term;

// Create node
term* createterm(int coeff, int exp) {
    term* newterm = malloc(sizeof(term));
    newterm->coeff = coeff;
    newterm->exp = exp;
    newterm->next = newterm->prev = NULL;
    return newterm;
}

// Insert at end (circular)
term* insert_end(term* head, int coeff, int exp) {
    term* newterm = createterm(coeff, exp);
    if (!head) {
        head = newterm;
        head->next = head->prev = head;
        return head;
    }
    term* last = head->prev;
    last->next = newterm;
    newterm->prev = last;
    newterm->next = head;
    head->prev = newterm;
    return head;
}

// Display
void display(term* head) {
    if (!head) { printf("Empty\n"); return; }
    term* temp = head;
    do {
        if (temp->exp == 0) printf("%d", temp->coeff);
        else if (temp->exp == 1) printf("%dx", temp->coeff);
        else printf("%dx^%d", temp->coeff, temp->exp);
        temp = temp->next;
        if (temp != head && temp->coeff > 0) printf("+");
    } while(temp != head);
    printf("\n");
}

// Add polynomials (helper)
term* addpolynomials(term* poly1, term* poly2) {
    term* result = NULL; term* last = NULL;
    term* p1 = poly1; term* p2 = poly2;
    do {
        term* newterm;
        if (p1->exp > p2->exp) { newterm = createterm(p1->coeff, p1->exp); p1 = p1->next; }
        else if (p1->exp < p2->exp) { newterm = createterm(p2->coeff, p2->exp); p2 = p2->next; }
        else { newterm = createterm(p1->coeff + p2->coeff, p1->exp); p1 = p1->next; p2 = p2->next; }
        if (!result) result = last = newterm;
        else { last->next = newterm; newterm->prev = last; last = newterm; }
    } while (p1 != poly1 && p2 != poly2);
    return result;
}

// Multiply
term* multiply(term* poly1, term* poly2) {
    term* result = NULL;
    term* p1 = poly1;
    do {
        term* temp = NULL; term* last = NULL;
        term* p2 = poly2;
        do {
            term* newterm = createterm(p1->coeff * p2->coeff, p1->exp + p2->exp);
            if (!temp) temp = last = newterm;
            else { last->next = newterm; newterm->prev = last; last = newterm; }
            p2 = p2->next;
        } while(p2 != poly2);
        result = addpolynomials(result, temp);
        p1 = p1->next;
    } while(p1 != poly1);
    return result;
}
