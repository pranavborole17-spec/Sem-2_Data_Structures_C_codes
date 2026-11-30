#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;
// void insert_node(node *head){

//     node *ptr = NULL;
//     ptr =  head;
//     if(ptr == NULL){
//       printf("List is Empty");
//     }
//     while(ptr != NULL){
//         ptr = ptr->link;
//     }
//     ptr->link = **temp;


// }

void display_node(node *head){
    node *ptr1 = NULL;
    ptr1 = head;
    if(ptr1 == NULL){
        printf("LIst is Empty");
    }

    while(ptr1 != NULL){
        printf("%d ",ptr1->data);
        ptr1 = ptr1->link;
    }
}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 45;
    head->link = NULL;

    node *current = malloc(sizeof(node));
    current->data = 98;
    head->link = current;
    head->link->link = NULL;

    current = malloc(sizeof(node));
    current->data = 3;
    head->link->link = current;
    head->link->link->link = NULL;

    node *temp = malloc(sizeof(node));
    temp->data = 67;
    temp->link = NULL;
    
    // insert_node(head);

    node *ptr = NULL;
    ptr =  head;
    if(ptr == NULL){
       printf("List is Empty");
    }
    while(ptr->link != NULL){ //(ptr != NULL) wrong why MOST IMP 
       ptr = ptr->link;
    }

    ptr->link = temp;

    display_node(head);

    // ptr       = address of current node;
    // *ptr      = the actual  node;
    // ptr->link = address of next node;

    return 0;
}