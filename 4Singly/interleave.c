int main() {
    // list1 = 1 -> 3 -> 5 -> NULL
    node *list1 = createnode(1);
    list1->next = createnode(3);
    list1->next->next = createnode(5);

    // list2 = 2 -> 4 -> 6 -> 8 -> NULL
    node *list2 = createnode(2);
    list2->next = createnode(4);
    list2->next->next = createnode(6);
    list2->next->next->next = createnode(8);

    printf("List1: ");
    display(list1);
    printf("List2: ");
    display(list2);

    node *list3 = interleave(list1, list2);
    printf("Interleaved List3: ");
    display(list3);

    return 0;
}
