#include<stdio.h>
#include<stdlib.h>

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
void delete_node(node *head,int pos){

    node *ptr = head;

    for(int i=1;i<pos-1;i++){
        ptr = ptr->link;
    }
    //node *ptr2 = malloc(sizeof(node)); USELESS

    node *ptr2 = ptr;
    ptr2 = ptr;
    for(int i=1;i<3;i++){
        ptr2 = ptr2->link;
    }

    ptr->link = ptr2;

}

int main(){

    node *head = malloc(sizeof(node));
    head->data = 45;
    head->link = NULL;

    node *ptr = head;
    ptr = add_at_end(ptr,68);
    ptr = add_at_end(ptr,71);
    ptr = add_at_end(ptr,91);
    ptr = add_at_end(ptr,22);

    int pos = 3;
    ptr = head;
    delete_node(ptr,pos);


    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }

    return 0;
}