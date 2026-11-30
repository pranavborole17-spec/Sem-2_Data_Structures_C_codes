#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 100

char stack[MAX];
char infix[MAX],postfix[MAX];;

int top = -1;

int isempty(){
    return top == -1;
}

void push(char ele){
    top++;
    stack[top] = ele;
}
char pop(){
    char store;
    store = stack[top];
    top--;

    return store;
}

int precedence(char symbol){

    switch(symbol){
        case'^':
            return 3;
        case'*':
        case'/':
            return 2;
        case'+':
        case'-':
            return 1;
        default:
            return 0;
    }
}

void intoPost(){
    char symbol,next;
    int j = 0;

    for(int i=0;i<strlen(infix);i++){
       symbol = infix[i];
       switch(symbol){
            case '(':
                push(symbol);                
                break;

            case ')':
                while((next = pop()) != '(' ){
                    postfix[j++] = next;
                }
                break;

            case '+':
            case '-':
            case '*':
            case '/':
            case '^':
                while(!isempty() && precedence(stack[top]) >= precedence(symbol)){
                    postfix[j++] = pop();
                }
                push(symbol);
                break;

            default :
                postfix[j++] = symbol;
                
        }
    }
    while(!isempty()){
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
}

void print(){
 
    int i = 0;
    while(postfix[i]){
        printf("%c",postfix[i++]);
    }
    printf("\n");

}
int main(){

    printf("Enter Infix:");
    gets(infix);

    intoPost();
    print();
   
    return 0;
}