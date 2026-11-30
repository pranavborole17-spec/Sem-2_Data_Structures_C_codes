#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;

void insert_at_pos(node *head,int data,int pos){

    node *ptr = head;
    node *ptr2 = malloc(sizeof(node));
    ptr2->data = data;
    ptr2->link = NULL;

    for(int i=1;i<pos-1;i++){
        ptr = ptr->link;
    }

    ptr2->link = ptr->link;
    ptr->link = ptr2;
}

node *add_at_end(node *ptr,int data){
    
    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = NULL;

    ptr->link = temp;
    ptr = temp;
    return ptr;
}

int main(){
    
    node *head = malloc(sizeof(node));
    head->data = 1;
    head->link = NULL;

    node *ptr = head;

    ptr = add_at_end(ptr,2);
    ptr = add_at_end(ptr,3);
    
    int data = 5 ;
    int pos = 4;
    insert_at_pos(head,data,pos);

    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }

    return 0;
}