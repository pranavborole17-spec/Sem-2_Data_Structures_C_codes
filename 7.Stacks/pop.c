#include<stdio.h>
#include<stdlib.h>

#define MAX 5

int stack_arr[MAX];
int top = -1;

void push(int data){
    if(top == MAX-1){
        printf("Stack Overflow");
        return;
    }
    top++;
    stack_arr[top] = data;
}  
int pop(){
    if(top == -1){
        printf("Stack underflow");
        exit(1);
    }
    int value;
    value = stack_arr[top];
    top--;
    return value;  
}
void print(){

    if(top == -1){
        printf("Stack Underflow");
        return;
    }
    for(int i=top;i>=0;i--){
        printf("%d ",stack_arr[i]);
    }
    printf("\n");
}
int main(){
    
    int data;
    push(1);
    push(2);
    push(3);
    push(4);
    push(5);
    
    data = pop();

    print();
    return 0;
}