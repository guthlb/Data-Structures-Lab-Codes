#include <stdlib.h>
#include <stdio.h>

typedef struct node{
    int data;
    struct node *next;
} node;

node *createnode(int val){
    node *newnode=malloc(sizeof(node));
    if (!newnode){
        printf("mem alloc failed");
        exit(1);
    }
    newnode->data=val;
    newnode->next=NULL;
    return newnode;
}

node *insert(node *head, int val){
    node *newnode=createnode(val);
    node *ptr=head;
    if (head==NULL){
        head=newnode;
        return head;
    }
    while (ptr->next!=NULL)
        ptr=ptr->next;
    ptr->next=newnode;
    return head;
}

node *display(node *head){
    node *ptr=head;
    if (head==NULL){
        printf("empty list");
        return NULL;
    }
    printf("\n");
    while (ptr!=NULL){
        printf("%d -> ",ptr->data);
        ptr=ptr->next;
    }
    printf("\n");
}

node *delete(node *head, int val){
    node *preptr;
    node *ptr=head;
    if (head->data==val){
        head=head->next;
        return head;
    }
    while(ptr!=NULL && ptr->data!=val){
        preptr=ptr;
        ptr=ptr->next;
    }
    if(ptr==NULL){
        printf("node not found");
        return head;
    }
    preptr->next=ptr->next;
    free(ptr);
    return head;
}

node *insertbef(node *head,int val,int ele){
    node *newnode=createnode(val);
    node *ptr=head;
    node *preptr;
    if(head->data==ele){
        newnode->next=head;
        head=newnode;
        return head;
    }
    while(ptr!=NULL && ptr->data!=ele){
        preptr=ptr;
        ptr=ptr->next;
    }
    if(ptr==NULL){
        printf("ele not found");
        return head;
    }
    preptr->next=newnode;
    newnode->next=ptr;
    return head;
}

node *insertafter(node *head, int val, int ele){
    node *newnode=createnode(val);
    node *ptr=head;
    node *preptr;
    if (head->data == val){
        newnode->next=head->next;
        head->next=newnode;
        return head;
    }
    while(ptr!=NULL && ptr->data!=ele){
        ptr=ptr->next;
    }
    if (ptr==NULL){
        printf("node not found");
        return head;
    }
    newnode->next=ptr->next;
    ptr->next=newnode;
    return head;
}

node *sort(node *head){
    node *ptr1=head;
    node *ptr2;
    int temp;
    while (ptr1!=NULL){
        ptr2=ptr1->next;
        while(ptr2!=NULL){
            if (ptr1->data > ptr2->data){
                temp=ptr1->data;
                ptr1->data=ptr2->data;
                ptr2->data=temp;
            }
            ptr2=ptr2->next;
        }
        ptr1=ptr1->next;
    }
    return head;
}

node *insertsorted(node *head,int val){
    node *newnode=createnode(val);
    node *ptr=head;
    node *preptr;
    if (head->data>=val){
        newnode->next=head;
        head=newnode;
        return head;
    }
    while (ptr!=NULL && val > ptr->data ){
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr->next=newnode;
    newnode->next=ptr;
    return head;
}

node *reverse(node *head){
    node *prev, *next;
    node *ptr=head;
    
    while (ptr!=NULL){
        next=ptr->next;
        ptr->next=prev;
        prev=ptr;
        ptr=next;
    }
    return prev;
}

node *delete_alternate(node *head) {
    node *ptr = head;
    node *temp;
    while (ptr != NULL && ptr->next != NULL) {
        temp = ptr->next;         // node to delete
        ptr->next = temp->next;   // skip over deleted node
        free(temp);                // free memory
        ptr = ptr->next;        
    }
    return head;
}


int main() {
    node *head=NULL;
    head=insert(head,20);
    head=insert(head,10);
    head=insert(head,30);
    display(head);
    head=sort(head);
    head=reverse(head);
    display(head);
    
    return 0;
}