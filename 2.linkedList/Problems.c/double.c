#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *prev;
    struct node *next;
}node;

node *add_at_end(node *ptr,int data){

    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->prev = ptr;
    temp->next = NULL;

    ptr->next = temp;

    return temp;
}

void delete_at_pos(node *ptr,int pos,node *head){

    node *temp = head;
    for(int i=1;i<pos;i++){
        temp = ptr;
        ptr = ptr->next;
    }


    temp->next = ptr->next;
    ptr->next->prev = temp;
    free(ptr);

}   

void display(node *ptr){

    while(ptr!=NULL){
       
        printf("%d ",ptr->data);
        ptr = ptr->next;
    }

    printf("\n");
}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 12;
    head->prev = NULL;
    head->next = NULL;

    node *ptr = head;
    ptr = add_at_end(ptr,13);
    ptr = add_at_end(ptr,14);
    ptr = add_at_end(ptr,15);
    ptr = add_at_end(ptr,16);

    ptr = head;
    display(ptr);
    
    int pos = 3;
    delete_at_pos(ptr,pos,head);
    
    
    
    
    ptr = head;
    display(ptr);    


    return 0;
}