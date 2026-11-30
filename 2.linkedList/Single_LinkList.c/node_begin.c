#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;

node *add_at_begin(node *ptr,int data){

    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = ptr;
    
    return temp;
}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 12;
    head->link = NULL;

    node *ptr = NULL;
    ptr = head;

    ptr = add_at_begin(ptr,13);
    ptr = add_at_begin(ptr,14);
    ptr = add_at_begin(ptr,15);

    head = ptr;

    while(ptr != NULL){
        printf("%d->",ptr->data);
        ptr = ptr->link;
    }
    printf("NULL");
    return 0;
}