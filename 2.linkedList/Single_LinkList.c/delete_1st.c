#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;

void add(node **ptr,int data){
 
    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = NULL;
    (*ptr)->link = temp;

    *ptr = (*ptr)->link;
}

void delete_first(node **head){

    node *temp = *head;
    (*head) = (*head)->link;

    free(temp);
    temp = NULL;
}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 48;
    head->link = NULL;

    node *ptr =  head;
    add(&ptr,92);
    add(&ptr,3);
    ptr = head;

    delete_first(&head);
     
    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }


}