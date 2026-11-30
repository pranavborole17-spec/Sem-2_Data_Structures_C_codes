#include<stdio.h>
#include<stdlib.h>
#define V 4

typedef struct node{
    int dest;
    struct node *next;
}node;

node *graph[V];
int queue[100];
int front = -1;
int rear = -1;

void createGraph(){
    for(int i=0;i<V;i++){
        graph[i] = NULL;
    }
}

node *createNode(int dest){
    node *newNode = malloc(sizeof(node));
    newNode->dest = dest;
    newNode->next = NULL;

    return newNode;
}
void addEdge(int src,int dest){

    //src->dest;
    node *newNode = createNode(dest);
    newNode->next = graph[src];
    graph[src] = newNode;

}

int isEmpty(){
    if(front == -1 || front > rear)   return 1;
    else return 0;
}

void enqueue(int val){
    if(rear == 99) return;
    if(front == -1) front = 0;
    
    queue[++rear] = val;
}

int dequeue(){
    if(front == -1 || front > rear) return -1;

    return queue[front++];
}
void BFS(int st){

    int visited[100] = {0};
    enqueue(st);
    visited[st] = 1;

    while(!isEmpty()){
        int current = dequeue();
        printf("%d ",current);
        
        node *temp = graph[current];
        while(temp != NULL){
            if(!visited[temp->dest]){
        
            enqueue(temp->dest);
            visited[temp->dest] = 1;
            }
          temp = temp->next;
        }
    }
}
int main(){

    createGraph();
    addEdge(0,2);
    addEdge(0,1);
    addEdge(2,1);
    addEdge(3,2);

    BFS(0);
    return 0;
    
}
