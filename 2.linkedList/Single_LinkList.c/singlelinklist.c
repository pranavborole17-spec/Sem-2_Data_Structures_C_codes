#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;

int main(){

    node *head = malloc(sizeof(node));
    head->data = 34;
    head->link = NULL;
    printf("%d -> ",head->data);

    node *current = malloc(sizeof(node));
    current->data = 44;
    current->link = NULL;
    head->link = current;
    printf("%d -> ",current->data);

    current = malloc(sizeof(node));
    current->data = 54;
    current->link = NULL;
    printf("%d -> ",current->data);

    head->link->link = current;

    current = malloc(sizeof(node));
    current->data = 64;
    current->link = NULL;
    printf("%d -> NULL ",current->data);

    head->link->link->link = current;



    return 0;
}