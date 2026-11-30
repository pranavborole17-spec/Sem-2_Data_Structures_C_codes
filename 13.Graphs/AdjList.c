#include<stdio.h>
#include<stdlib.h>
#define V 4

//Edge
typedef struct node{
    int dest;
    struct node *next;
}node;

node *graph[V];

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

//add edge
void addEdge(int src,int dest){

    //src -> dest
    node *newNode = createNode(dest);
    newNode->next = graph[src];
    graph[src] = newNode;

    //dest -> src//this happened because graph is undirected
    newNode = createNode(src);
    newNode->next = graph[dest];
    graph[dest] = newNode;

}

void removeVertex(int val){

    //removing incoming edges
    for(int i=0;i<V;i++){
        node *temp = graph[i];
        node *prev = NULL;

        while(temp != NULL){
            if(temp->dest == val){
                if(prev == NULL)
                    graph[i] = temp->next; // it was head node
                else
                    prev->next = temp->next;//bypass this node

                node *del = temp;
                temp = temp->next;
                free(del);
            }
            
            else{
                prev = temp;
                temp = temp->next;
            }
        }
    }
    //remove all edges from val
    node *temp = graph[val];
    while(temp != NULL){
        node *del = temp;
        temp = temp->next;
        free(del);
    }

    graph[val] = NULL;

}
void displayGraph(){
    for(int i=0;i<V;i++){
        printf("%d ",i);
        node *temp = graph[i];
        while(temp != NULL){
            printf("-> %d",temp->dest);
            temp = temp->next;
        }    
        printf("\n");
    }
}

int main(){

    createGraph();
    
    addEdge(0,1);
    addEdge(0,2);
    addEdge(1,2);
    addEdge(2,1);
    addEdge(3,1);

    displayGraph();
    printf("\n");

    removeVertex(1);
    displayGraph();

    return 0;
}