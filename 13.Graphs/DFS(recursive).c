#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int dest;
    struct node *next;
}node;

#define V 5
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
    //src->dest
    node *newNode = createnode(dest);
    newNode->next = graph[src];
    graph[src] = newNode;

}

void DFS(int v,int visited[]){
    
    visited[v] = 1;
    printf("%d ",v);
    
    node *temp = graph[v];
    while(temp != NULL){
        if(!visited[temp->dest]){
        DFS(temp->dest,visited);
        }
        temp = temp->next;
    }
}
int main(){

    creategraph();

    addEdge(0,2);
    addEdge(0,1);
    addEdge(1,3);
    addEdge(2,4);

    int visited[V] = {0};
    DFS(0,visited);

    return 0;
}