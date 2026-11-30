#include<stdio.h>
#include<stdlib.h>

#define MAX 5
int first = -1;
int stack_arr[MAX];

int isfull(){
    if(first == MAX -1){
        return 1;
    }
    else{
        return 0;
    }
}
int isempty(){
    if(first == -1){
        return 1;
    }
    else{
        return 0;
    }
}
void push(int data){
    
    if(isfull()){
        printf("Stack overflow");
        exit(1);
    }

    first++;
    for(int i=first;i>0;i--){
        stack_arr[i] = stack_arr[i-1];
    }
    stack_arr[0] = data;
}
void pop(){
    if(isempty()){
        printf("Stack Underflow");
        exit(1);
    }
    
    for(int i=0;i<first;i++){
        stack_arr[i] = stack_arr[i+1];
    }
    first--;
}
int peek(){
    if(isempty()){
        printf("Stack underflow");
        exit(1);
    }
    return stack_arr[0];
}
void print(){
    if(isempty()){
        printf("Stack underflow");
        return ;
    }
    for(int i=0;i<=first;i++){
        printf("%d ",stack_arr[i]);
    }
}
int main(){
    
    push(1);
    push(2);
    push(3);
    push(4);
    push(5);

    peek();
    printf("%d\n",peek());
    
    pop();
    pop();

    peek();
    printf("%d\n",peek());

    print();


    return 0;
}