#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;

node *add(node *ptr,int data){
    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = NULL;

    ptr->link = temp;
    return temp;
}

void delete_last(node *ptr){
    
    while(ptr->link->link != NULL){
        ptr = ptr->link;
        
    }
    free(ptr->link);
    ptr->link = NULL;

    
}
int main(){

    node *head = malloc(sizeof(node));
    head->data = 34;
    head->link = NULL;

    node *ptr = head;
    ptr = add(ptr,24);
    ptr = add(ptr,19);

    ptr = head;
    delete_last(ptr);

    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
    return 0;
}