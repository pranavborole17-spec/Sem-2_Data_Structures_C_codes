#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    struct node *prev;
    int data;
    struct node *next;
}node;

node *add_to_empty(node *head,int data){

    node *temp = malloc(sizeof(node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    head = temp;
    return head;
}
node *add_beg(node *head,int data){
    
    node *temp = malloc(sizeof(node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    temp->next = head;
    head->prev = temp;
    head = temp;

    return head;
}
node *add_end(node *ptr,int data){

    node *temp = malloc(sizeof(node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = temp;
    temp->prev = ptr;

    return ptr;
}
node *del_pos(node *ptr,int pos){

    node *ptr2 = ptr;
    for(int i=1;i<pos;i++){
        ptr = ptr2;
        ptr2 = ptr2->next;
    }
    ptr->next = ptr2->next;
    ptr2->next->prev = ptr->next;
    free(ptr2);
    
    return ptr;
}
int main(){

    node *head = NULL;

    head = add_to_empty(head,13);
    node *ptr = head;
    head = add_beg(head,12);
    ptr = add_end(ptr,17);
    ptr = add_end(ptr,16);

    ptr = head;
    int pos = 3;
    ptr = del_pos(ptr,pos);
    
    
    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->next;
    }
}