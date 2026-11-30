#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;

void add_at_pos(node *ptr,int val,int pos){

    node *temp = malloc(sizeof(node));
    temp->data = val;

    for(int i=1;i<pos-1;i++){
        ptr = ptr->link;
    }
    node *next = ptr->link;
    
    ptr->link = temp;
    temp->link = next; 
}
void add_node(node **ptr,int val){

    node *temp = malloc(sizeof(node));
    temp->data = val;
    (*ptr)->link = temp; 
    temp->link = NULL;
    *ptr = temp;    //think
}
int main(){

    node *head = malloc(sizeof(node));
    head->data = 12;
    head->link = NULL;

    int val,pos,no_of_nodes;
    scanf("%d",&no_of_nodes);
    
    node *ptr = head;
    for(int i=1;i<=no_of_nodes;i++){
    scanf("%d",&val);
    add_node(&ptr,val);
    }
    ptr = head;
    int val1;
    scanf("%d",&val1);
    scanf("%d",&pos);

    add_at_pos(ptr,val1,pos);

    ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }

    return 0;
}