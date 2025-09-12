#include <stdio.h>
#include <stdlib.h>

typedef struct term {
    int coeff;
    int exp;
    struct term *next;
} term;

// Create a new term
term *createterm(int coeff, int exp) {
    term *newterm = malloc(sizeof(term));
    if (!newterm) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newterm->coeff = coeff;
    newterm->exp = exp;
    newterm->next = NULL;
    return newterm;
}

// Display polynomial
void display(term *pnode) {
    while (pnode != NULL) { // Loop through all nodes
        if (pnode->coeff != 0) { // Skip zero coefficients
            if (pnode->exp == 0)
                printf("%d", pnode->coeff); // Constant term
            else if (pnode->exp == 1)
                printf("%dx", pnode->coeff); // Linear term
            else
                printf("%dx^%d", pnode->coeff, pnode->exp); // General term

            if (pnode->next != NULL && pnode->next->coeff > 0) // Add '+' if next term is positive
                printf("+");
        }
        pnode = pnode->next;
    }
    printf("\n");
}

// Add two polynomials
term *addpolynomials(term *poly1, term *poly2) {
    term *result = NULL;
    term *last = NULL;

    while (poly1 != NULL && poly2 != NULL) {
        term *newterm;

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

        if (result == NULL) {
            result = newterm;
        } else {
            last->next = newterm;
        }
        last = newterm;
    }

    while (poly1 != NULL) {
        term *newterm = createterm(poly1->coeff, poly1->exp);
        if (result == NULL) result = newterm;
        else last->next = newterm;
        last = newterm;
        poly1 = poly1->next;
    }

    while (poly2 != NULL) {
        term *newterm = createterm(poly2->coeff, poly2->exp);
        if (result == NULL) result = newterm;
        else last->next = newterm;
        last = newterm;
        poly2 = poly2->next;
    }

    return result;
}

// Multiply two polynomials
term *multiplypolynomials(term *poly1, term *poly2) {
    term *result = NULL;

    for (term *p1 = poly1; p1 != NULL; p1 = p1->next) {
        term *temp = NULL;
        term *last = NULL;

        for (term *p2 = poly2; p2 != NULL; p2 = p2->next) {
            term *newterm = createterm(p1->coeff * p2->coeff, p1->exp + p2->exp);

            if (temp == NULL) temp = newterm;
            else last->next = newterm;
            last = newterm;
        }

        result = addpolynomials(result, temp);
    }

    return result;
}

// Main function
int main() {
    // Polynomial 1: 5x^3 + 3x^2 + 2x
    term *poly1 = createterm(5, 3);
    poly1->next = createterm(3, 2);
    poly1->next->next = createterm(2, 1);

    // Polynomial 2: 4x^3 + x^2 + 7
    term *poly2 = createterm(4, 3);
    poly2->next = createterm(1, 2);
    poly2->next->next = createterm(7, 0);

    printf("Polynomial 1: ");
    display(poly1);

    printf("Polynomial 2: ");
    display(poly2);

    term *sum = addpolynomials(poly1, poly2);
    printf("Sum: ");
    display(sum);

    term *product = multiplypolynomials(poly1, poly2);
    printf("Product: ");
    display(product);

    return 0;
}
