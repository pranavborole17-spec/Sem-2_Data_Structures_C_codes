#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *link;
}node;
node *top = NULL;

int isempty(){
    if(top == NULL)
    return 1;
    else
    return 0;
}
void push(int val){

    
    node *newnode = malloc(sizeof(node));
    newnode->data = val;
    newnode->link = NULL;

    newnode->link = top;
    top = newnode;
}

void pop(){
    if(isempty()){  
        printf("Stack Underflow");
    }
    node *ptr = top;
    
    int store = ptr->data;
    
    top = top->link;
    free(ptr);
    ptr = NULL;

}

void print(){

    node *temp = top;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->link;
    }
    printf("\n");
}


int main(){
    int choice,val;
    while(1){
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Print\n");
        printf("4. Exit\n");
        printf("Enter Choice:");
        scanf("%d",&choice);
    
        switch(choice){
            case 1:
            scanf("%d",&val);
            push(val);
            break;

            case 2:
            pop();
            break;
            
            case 3:
            print();
            break;

            case 4:
            exit(1);
            break;

            
        }
    }
}