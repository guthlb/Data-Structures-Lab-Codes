#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node* next;
    struct node* prev;
} node;

node* last = NULL;

// Insert at end
void insert(int val) {
    node* newnode = malloc(sizeof(node));
    newnode->data = val;
    if (!last) {
        last = newnode;
        newnode->next = newnode->prev = newnode;
    } else {
        newnode->next = last->next;
        newnode->prev = last;
        last->next->prev = newnode;
        last->next = newnode;
        last = newnode;
    }
}

// Delete from beginning
void delete_beg() {
    if (!last) { printf("Empty\n"); return; }
    node* first = last->next;
    if (first == last) { free(first); last = NULL; return; }
    last->next = first->next;
    first->next->prev = last;
    free(first);
}

// Delete from end
void delete_end() {
    if (!last) { printf("Empty\n"); return; }
    node* first = last->next;
    if (first == last) { free(first); last = NULL; return; }
    node* temp = last;
    last = last->prev;
    last->next = first;
    first->prev = last;
    free(temp);
}

// Display
void display() {
    if (!last) { printf("Empty\n"); return; }
    node* temp = last->next;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != last->next);
    printf("\n");
}

// Menu
int main() {
    int choice, val;
    do {
        printf("\n1.Insert 2.Delete Beg 3.Delete End 4.Display 0.Exit\n");
        scanf("%d",&choice);
        switch(choice) {
            case 1: printf("Value: "); scanf("%d",&val); insert(val); break;
            case 2: delete_beg(); break;
            case 3: delete_end(); break;
            case 4: display(); break;
        }
    } while(choice != 0);
    return 0;
}
