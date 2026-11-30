#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    struct node *prev;
    int data;
    struct node *next;
}node;

node *add_begin(node *head,int data){

    node *temp = malloc(sizeof(node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    temp->next = head;
    head->prev = temp;

    head = temp;
    return head;
}
int main(){

    node *head = malloc(sizeof(node));

    head->prev = NULL;
    head->data = 31;
    head->next = NULL;
   
    head = add_begin(head,22);

    node *ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->next;
    }
    return 0;
}