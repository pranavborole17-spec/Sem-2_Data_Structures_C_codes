#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *link;
}node;
void count_of_nodes(node *head){
    //why we written node *head

    int count = 0;
    //node *ptr = malloc(sizeof(node)); useless
    
     if(head == NULL){
        printf("List is empty");
    }
    // node *ptr = NULL;
    // ptr = head;
    node *ptr = head;
    while(ptr != NULL){
        count++;
        ptr = ptr->link;
    }
    printf("%d",count);

}
int main(){

    node *head = malloc(sizeof(node));
    head->data = 12;
    head->link = NULL;


    node *current = malloc(sizeof(node));
    current->data = 13;
    current->link = NULL;
    head->link = current;

    current = malloc(sizeof(node));
    current->data = 14;
    current->link = NULL;
    head->link->link = current;

    count_of_nodes(head);

    return 0;
}