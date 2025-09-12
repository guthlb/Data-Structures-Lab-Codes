#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
    struct node *prev;
} node;

// Create a new node
node* createnode(int data) {
    node* newnode = (node*)malloc(sizeof(node));
    newnode->data = data;
    newnode->next = NULL;
    newnode->prev = NULL;
    return newnode;
}

// Insert at end
node* insertend(node* head, int data) {
    node* newnode = createnode(data);
    if (head == NULL) return newnode;

    node* ptr = head;
    while (ptr->next != NULL) ptr = ptr->next;
    ptr->next = newnode;
    newnode->prev = ptr;
    return head;
}

// Display list
void display(node* head) {
    node* ptr = head;
    while (ptr != NULL) {
        printf("%d <-> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

// Check if value exists in list
int exists(node* head, int val) {
    node* ptr = head;
    while (ptr != NULL) {
        if (ptr->data == val) return 1;
        ptr = ptr->next;
    }
    return 0;
}

// Union of two lists
node* unionList(node* head1, node* head2) {
    node* result = NULL;
    node* ptr;

    // Add all elements from first list
    ptr = head1;
    while (ptr != NULL) {
        result = insertend(result, ptr->data);
        ptr = ptr->next;
    }

    // Add elements from second list only if not already in result
    ptr = head2;
    while (ptr != NULL) {
        if (!exists(result, ptr->data))
            result = insertend(result, ptr->data);
        ptr = ptr->next;
    }

    return result;
}

// Intersection of two lists
node* intersectionList(node* head1, node* head2) {
    node* result = NULL;
    node* ptr = head1;

    while (ptr != NULL) {
        if (exists(head2, ptr->data) && !exists(result, ptr->data))
            result = insertend(result, ptr->data);
        ptr = ptr->next;
    }

    return result;
}

// Free list
void freeList(node* head) {
    node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

// Main
int main() {
    node* list1 = NULL;
    node* list2 = NULL;

    // List 1: 1 <-> 2 <-> 3 <-> 4
    list1 = insertend(list1, 1);
    list1 = insertend(list1, 2);
    list1 = insertend(list1, 3);
    list1 = insertend(list1, 4);

    // List 2: 3 <-> 4 <-> 5 <-> 6
    list2 = insertend(list2, 3);
    list2 = insertend(list2, 4);
    list2 = insertend(list2, 5);
    list2 = insertend(list2, 6);

    printf("List 1: ");
    display(list1);
    printf("List 2: ");
    display(list2);

    node* uni = unionList(list1, list2);
    node* inter = intersectionList(list1, list2);

    printf("Union: ");
    display(uni);
    printf("Intersection: ");
    display(inter);

    // Free memory
    freeList(list1);
    freeList(list2);
    freeList(uni);
    freeList(inter);

    return 0;
}
