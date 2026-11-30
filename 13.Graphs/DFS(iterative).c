#include<stdio.h>
#include<stdlib.h>
#define V 5
typedef struct node{
    int dest;
    struct node *next;
}node;

node *graph[V];

void creategraph(){
    for(int i=0;i<V;i++){
        graph[i] = NULL;
    }
}

node *createnode(int dest){
    node *newNode = malloc(sizeof(node));
    newNode->dest = dest;
    newNode->next = NULL;

    return newNode;
}

void addEdge(int src,int dest){
    //src->dest;
    node *newNode = createnode(dest);
    newNode->next = graph[src];
    graph[src] = newNode;
}

int stack[V],top = -1;

void push(int val){
    stack[++top] = val;
}

int pop(){
    return stack[top--];
}

int isEmpty(){
    if(top == -1) return 1;
    else return 0;
}

void DFS(int st){
    int visited[V] ={0};
    push(st);

    while(!isEmpty()){

        int v = pop();
        if(!visited[v]){
            printf("%d ",v);
            visited[v] = 1;

            node *temp = graph[v];
            while(temp!=NULL){
                if(!visited[temp->dest]){
                    push(temp->dest);
                }
                temp = temp->next;
            }
        }
    }
}
int main(){

    creategraph();
    
    addEdge(0,2);
    addEdge(1,2);
    addEdge(2,4);
    addEdge(3,2);
    
    DFS(0);
    return 0;
}