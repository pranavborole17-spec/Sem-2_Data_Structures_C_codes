#include<stdio.h>
#include<stdlib.h>

#define MAX 5
int stack_arr[MAX];
int top = -1;

int isfull(){
    if(top == MAX -1){
        return 1;
    }
    else{
        return 0;
    }
}
int isempty(){
    if(top == -1){
        return 1;
    }
    else{
        return 0;
    }
}
void push(int data){
    if(isfull()){
        printf("Stack Overflow");     
        return ;//IMP
    }

    top++;
    stack_arr[top] = data;
}
int pop(){
    if(isempty()){
        printf("Stack Underflow");
        return -1;
    }
    int val = stack_arr[top];
    top--;
   
    return val;
}
void print_top(){

    printf("%d",stack_arr[top]);
}
void print_all(){
    if(isempty()){
        printf("Stack is Empty");
    }
    for(int i=top;i>=0;i--){
        printf("%d ",stack_arr[i]);
    }
}
int main(){

    int choice,data;
    while(1){
        printf("\n\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Print the top elements\n");
        printf("4. Print all the elements of the stack\n");
        printf("5. Quit\n");
        printf("Pls Enter your choice: \n\n");
        scanf("%d",&choice);

        switch(choice){
        case 1:
        printf("Enter the elements to be pushed: ");
        scanf("%d",&data);
        push(data);
        break;

        case 2:
        data = pop();
        break;

        case 3:
        print_top();
        break;

        case 4:
        print_all();
        break;

        case 5:
        exit(1);

        default:
        printf("Wrong Choice\n");

    }
        
 }

    

    return 0;
}