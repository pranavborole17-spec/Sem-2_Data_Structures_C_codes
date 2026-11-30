#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;

void add_beg(node **head,int data){

    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = *head;
                                        // head  → address of pointer (node**)
                                        // *head → actual head pointer (node*)
    *head = temp;
}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 1;
    head->link = NULL;

    node *current = malloc(sizeof(node));
    current->data = 2;
    current->link = NULL;
    head->link = current;
    
    add_beg(&head,3);                                // fun recieves the address of the pointer         //add_beg(head,3)// fun recevies the address of the node

    node *ptr = head;
    while(ptr != NULL){
        printf("%d->",ptr->data);
        ptr = ptr->link;
    }
    printf("NULL");

    return 0;
}