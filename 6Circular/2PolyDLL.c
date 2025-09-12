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

// Insert at end
term* insert_end(term* head, int coeff, int exp) {
    term* newterm = createterm(coeff, exp);
    if (!head) return newterm;
    term* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newterm;
    newterm->prev = temp;
    return head;
}

// Display
void display(term* head) {
    term* temp = head;
    while (temp) {
        if (temp->exp == 0) printf("%d", temp->coeff);
        else if (temp->exp == 1) printf("%dx", temp->coeff);
        else printf("%dx^%d", temp->coeff, temp->exp);
        if (temp->next && temp->next->coeff > 0) printf("+");
        temp = temp->next;
    }
    printf("\n");
}

// Add two polynomials
term* addpolynomials(term* poly1, term* poly2) {
    term* result = NULL;
    term* last = NULL;
    while (poly1 && poly2) {
        term* newterm;
        if (poly1->exp > poly2->exp) {
            newterm = createterm(poly1->coeff, poly1->exp);
            poly1 = poly1->next;
        } else if (poly1->exp < poly2->exp) {
            newterm = createterm(poly2->coeff, poly2->exp);
            poly2 = poly2->next;
        } else {
            newterm = createterm(poly1->coeff + poly2->coeff, poly1->exp);
            poly1 = poly1->next;
            poly2 = poly2->next;
        }
        if (!result) result = last = newterm;
        else {
            last->next = newterm;
            newterm->prev = last;
            last = newterm;
        }
    }
    while (poly1) {
        term* newterm = createterm(poly1->coeff, poly1->exp);
        last->next = newterm; newterm->prev = last; last = newterm;
        poly1 = poly1->next;
    }
    while (poly2) {
        term* newterm = createterm(poly2->coeff, poly2->exp);
        last->next = newterm; newterm->prev = last; last = newterm;
        poly2 = poly2->next;
    }
    return result;
}

int main() {
    term* poly1 = NULL;
    poly1 = insert_end(poly1, 5, 3);
    poly1 = insert_end(poly1, 3, 2);
    poly1 = insert_end(poly1, 2, 1);

    term* poly2 = NULL;
    poly2 = insert_end(poly2, 4, 3);
    poly2 = insert_end(poly2, 1, 2);
    poly2 = insert_end(poly2, 7, 0);

    printf("Polynomial 1: "); display(poly1);
    printf("Polynomial 2: "); display(poly2);

    term* sum = addpolynomials(poly1, poly2);
    printf("Sum: "); display(sum);

    return 0;
}
