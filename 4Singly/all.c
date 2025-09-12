#include <stdio.h>
#include <stdlib.h>
//ALL cases of INSERTION, DELETION, SORT, CONCAT, REVERSE, DELETE LIST

typedef struct node{
    int data;
    struct node *next;
} node;

//1. create by end insertion
node *create_insert(node *head){
    int n;
    node *newnode,*ptr;
    ptr=head;
    printf("\nEnter the elements: (-1 to end)");
    scanf("%d",&n);
    while (n!= -1){
        newnode=malloc(sizeof(node));
        newnode->data=n;
        newnode->next=NULL;
        if (head==NULL) //empty list, head becomes node
            head=newnode;
        
        else{
            while (ptr->next!=NULL)
                ptr=ptr->next;
            ptr->next=newnode;
        }
        printf("Enter the data: ");
        scanf("%d",&n);
        }
        return head;
}

//2. Display
node *display(node *head){
    node *ptr=head;
    while (ptr!=NULL){
        printf("\t %d -> ",ptr->data);
        ptr=ptr->next;
    }
    return head;
}

//3. Insert at beginning
node *insert_beg(node *head){
    node *newnode=malloc(sizeof(node));
    printf("enter data: ");
    scanf("%d",&newnode->data);
    if (head==NULL)
        head=newnode;
    else{
        newnode->next=head;
        head=newnode;
    }
    return head;
}

//4. Insert at end
node *insert_end(node *head){
    node *newnode=malloc(sizeof(node));
    printf("enter data: ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    node *ptr=head;
    while (ptr->next!=NULL)
        ptr=ptr->next;
    ptr->next=newnode;
    return head;
}

//5. Insert before given node
node *insert_before(node *head, int ele){
    node *newnode=malloc(sizeof(node));
    printf("enter data: ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    node *ptr=head;
    node *preptr;
    while (ptr->next!=NULL && ptr->data!=ele){
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr->next=newnode;
    newnode->next=ptr;
    return head;
}

//6. Insert after given node
node *insert_after(node *head, int ele){
    node *newnode=malloc(sizeof(node));
    node *temp;
    printf("enter data: ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    node *ptr=head;
    while (ptr!=NULL && ptr->data!=ele)
        ptr=ptr->next;
    temp = ptr->next;
    ptr->next=newnode;
    newnode->next=temp;
    return head;
}

//7. Delete beginning
node *delete_beg(node *head){
    node *ptr=head;
    head=head->next;
    free(ptr);
    return head;
}

//8. Delete end
node *delete_end(node *head){
    node *ptr=head;
    node *preptr;
    while (ptr!=NULL){
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr->next=NULL;
    free(ptr);
    return head;
}

//9. Delete before given node
node *del_bef(node *head,int value){
    node *ptr=head;
    node *preptr;
    if (head->data==value)
        return head;
    node *preptr;
    node *
}

//10. Delet after given node
node *del_after(node *head,int value){
    node *ptr=head;
    node *preptr;
    while (ptr->data!=value){
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr=preptr->next;
    ptr=ptr->next;
    preptr->next=ptr->next;
    free(ptr);
    return head;
}

int main(void){
}
