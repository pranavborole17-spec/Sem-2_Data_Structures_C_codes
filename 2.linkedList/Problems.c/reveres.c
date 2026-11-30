#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *link;
}node;

node *add_at_end(node *ptr,int data){
    
    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = NULL;

    ptr->link = temp;
    ptr = temp;
    return ptr;
}

node *reverse(node *head){
    
    node *prev = NULL;
    node *next = NULL;

    while(head != NULL){

        next = head->link;
        head->link = prev;
        prev = head;
        head = next;
    }
    head = prev;
    return head;
}

int main(){
    
    node *head = malloc(sizeof(node));
    head->data = 1;
    head->link = NULL;

    node *ptr = head;

    ptr = add_at_end(ptr,2);
    ptr = add_at_end(ptr,3);
    ptr = add_at_end(ptr,4);
    ptr = add_at_end(ptr,5);

    head = reverse(head);


    ptr = head;    
    while(head != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }

    return 0;
}