#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *link;
}node; 

void display_node(node *head);

void insert_end_node(node *head,int data1){

    node *ptr = NULL;
    ptr = head;
    if(ptr == NULL){
        printf("List is Empty");
    }

    node *temp = malloc(sizeof(node));
    temp->data = data1;
    temp->link = NULL;
    
    while(ptr->link != NULL){
        ptr = ptr->link;
    }
    ptr->link = temp;
    display_node(head);
}

void display_node(node *head){
    node *ptr = NULL;
    ptr = head;
    if(ptr == NULL){
        printf("List is Empty");
    }
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 45;
    head->link = NULL;

    node *current = malloc(sizeof(node));
    current->data = 78;
    head->link = current;
    head->link->link = NULL;
    
    current = malloc(sizeof(node));
    current->data = 91;
    head->link->link = current;
    head->link->link->link = NULL;

    
    int data1;
    scanf("%d",&data1);
    insert_end_node(head,data1);
    // display_node(head);

    return 0;
}




