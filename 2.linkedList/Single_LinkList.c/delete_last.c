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
    ptr = temp;

    return ptr;
}

node *delete_last(node *ptr){

   node *ptr2 = ptr;
    
   while(ptr->link != NULL){
        ptr2 = ptr;
        ptr = ptr->link;
    }
    ptr2 -> link = NULL;
    free(ptr);
    ptr = NULL;
    
    return ptr2;
}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 23;
    head->link = NULL;

    node *ptr = head;
    ptr = add(ptr,48);
    ptr = add(ptr,51);
    ptr = add(ptr,62);

    ptr = head;
    ptr = delete_last(ptr);

    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }



    return 0;
}