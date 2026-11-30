#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;


int main(){

    // node *head = NULL;
    // node *head = (node*)malloc(sizeof(node));
    
    node *head = malloc(sizeof(node));
    head->data = 45; 
    head->link = NULL;
    printf("%d -> ",head->data);

    node *current = malloc(sizeof(node));
    current->data = 98;
    current->link = NULL;
    head->link = current;
    printf("%d -> ",current->data);


    node *temp = malloc(sizeof(node));
    temp->data = 120;
    temp->link = NULL;
    current->link = temp;
    printf("%d -> NULL\n",temp->data);

    return 0;
}