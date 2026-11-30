#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;

void print_data(node *head){
    
    node *ptr = NULL;
    ptr =  head;
    if(ptr == NULL){
        printf("List Is Empty");
    }
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
    
}
int main(){

    node *head = malloc(sizeof(node));
    head->data = 43;
    head->link = NULL;

    node *current = malloc(sizeof(node));
    current->data = 68;
    head->link = current;
    head->link->link = NULL;

    current = malloc(sizeof(node));
    current->data = 91;
    head->link->link = current;
    head->link->link->link = NULL;

    current = malloc(sizeof(node));
    current->data = 174;
    head->link->link->link = current;
    head->link->link->link->link = NULL;


    print_data(head);




    return 0;
}