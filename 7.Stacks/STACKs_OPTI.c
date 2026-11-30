#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int stack_arr[MAX];
int top = -1;

void isfull(){
    if(top = MAX -1){
        printf("Stack Overflow");
    }
    return;
}
void push(int data){

    isFull();
    top++;
    for(int i=top;i>0;i--){
        stack_arr[i] = stack_arr[i-1];
    }
    stack_arr[0] = data;
} 
void print(){
    for(int i=0;i<=top;i++){
        printf("%d ",stack_arr[i]);
    }
}
void pop(){
    for(int i=0;i<top;i++){
        stack_arr[i] = stack_arr[i+1];
    }
    top--;
    
}

int main(){

    push(1);
    push(2);
    push(3);
    push(4);
    push(5);
    push(6);

    pop();
    pop();

    print();
    return 0;
}