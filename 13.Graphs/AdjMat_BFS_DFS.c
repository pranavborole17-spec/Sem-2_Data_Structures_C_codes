#include<stdio.h>
#define V 5

int graph[V][V];

void creategraph(){
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++){
            graph[i][j] = 0;
        }
    }
}

void addEdge(int src,int dest){
    graph[src][dest] = 1;
}

void DFS(int v,int visited[]){
    visited[v] = 1;
    printf("%d ",v);

    for(int i=0;i<V;i++){
        if(graph[v][i] == 1 && !visited[i]){
            DFS(i,visited);
        }
    }
}

void BFS(int st){

    int visited[V] = {0};
    
}

int main(){
    creategraph();

    addEdge(0,2);
    addEdge(1,2);
    addEdge(3,2);
    addEdge(2,4);

    int visited[V] = {0};
    DFS(0,visited);
    printf("\n");
    BFS(0);

    return 0;

}