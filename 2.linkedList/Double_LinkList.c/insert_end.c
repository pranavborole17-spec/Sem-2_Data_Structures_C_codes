#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    struct node *prev;
    int data;
    struct node *next;
}node;

node *add_end(node *ptr,int data){
   
    node *temp = malloc(sizeof(node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    ptr->next = temp;
    temp->prev = ptr;
    ptr = temp;
    return ptr;
}
int main(){

    node *head = malloc(sizeof(node));
    head->prev = NULL;
    head->data = 16;
    head->next = NULL;

    node *ptr = head;

    ptr = add_end(ptr,21);

    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->next;
    }





return 0;
}

