#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

typedef struct node{
    int data;
    struct node *link;
}node;

node *add_at_end(node *ptr,int data){
    
    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = NULL;
 
    ptr->link = temp;
    ptr = temp;
    return ptr;
}
node *add_at_first(node *head,int data){
    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = NULL;
    
    temp->link = head;
    head = temp;
    return head;
}
void print(node *ptr){
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
}
node *insert_at_pos(node *head,int pos,int data){

    node *temp = malloc(sizeof(node));
    temp->data = data;
    temp->link = NULL;

    if(pos == 1){
        temp->link = head;
        return temp;
    }

    node *ptr = head;
    for(int i=1;i<pos-1;i++){
        ptr = ptr->link;
    }

    
    temp->link = ptr->link;
    ptr->link = temp; 

    return head;
}
void delete_at_pos(node *ptr,int pos){
    
    for(int i=1;i<pos-1;i++){
        ptr = ptr->link;
    }

    node *temp;
    temp = ptr->link;

    ptr->link = temp->link;
    free(temp);
}
int main(){

    node *head = malloc(sizeof(node));
    head->data = 10;
    head->link = NULL;
    
    node *ptr = head;
    
    ptr = add_at_end(ptr,12);
    ptr = add_at_end(ptr,14);
    head = add_at_first(head,18);
    
    ptr = head;
    print(ptr);
    printf("\n");

    ptr = head;
    int pos = 3;
    head = insert_at_pos(head,pos,19);
    pos = 1;
    head = insert_at_pos(head,pos,13);
    
    print(ptr);
    printf("\n");

    ptr = head;
    pos = 1;
    delete_at_pos(ptr,pos);
    
    ptr = head;
    print(ptr);

    return 0;
}