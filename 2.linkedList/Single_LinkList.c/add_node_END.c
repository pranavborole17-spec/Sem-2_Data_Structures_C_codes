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
    return temp;
}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 1;
    head->link = NULL;

    node *ptr = NULL;
    ptr = head;

    ptr = add_at_end(ptr,12);
    ptr = add_at_end(ptr,24);
    ptr = add_at_end(ptr,36);

    ptr = head;

    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
    return 0;
}