#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *link;
}node;

node *add_at_begin(node *head,int data){
    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = head;

    head = temp;
    return head;
}
int main(){

    node *head = malloc(sizeof(node));
    head->data = 23;
    head->link = NULL;

    node *current = malloc(sizeof(node));
    current->data = 51;
    head->link = current;
    current->link = NULL;

    //pass by value
    head = add_at_begin(head,67);//passing the address of head is WRONG
    head = add_at_begin(head,76);//passing the address of first node of the //list.  
    
    // node *ptr = malloc(sizeof(node));//USELSS STEP
    // node *ptr = head;//CORRECT
    while(head != NULL){
        printf("%d->",head->data);
        head = head->link;
    }
    printf("NULL");


    return 0;
}