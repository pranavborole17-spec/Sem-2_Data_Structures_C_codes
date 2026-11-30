#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *link;
}node;

node *top = NULL;

void push(int data){
    node *newnode = malloc(sizeof(node));
    newnode->data = data;
    newnode->link = NULL;

    newnode->link = top;
    top = newnode;
}
void print(){

    node *ptr = top;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
    printf("\n");
}
int main(){

    int choice;
    while(1){
        printf("1. Push\n");
        printf("2. Print\n");
        printf("3. Quit\n");
        printf("Enter Choice:\n");
        scanf("%d",&choice);
    
        int val;
        switch(choice){
            case 1:
        
            printf("Enter the element:\n");
            scanf("%d",&val);
            push(val);
            break;
        
            case 2:
            print();
            break;

            case 3:
            exit(1);
            break;
        }
    }

    return 0;
}