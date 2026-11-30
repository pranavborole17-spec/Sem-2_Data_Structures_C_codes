#include<stdio.h>
#include<stdlib.h>

//inOrder = left,root,right

typedef struct node{
    int data;
    struct node *left;
    struct node *right;

}node;

node *createNode(int val){

    node *newNode = malloc(sizeof(node));
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int idx = -1;
node *buildtree(int pre[]){

    idx++;
    if(pre[idx] == -1) return NULL;

    node *root = createNode(pre[idx]);
    root->left = buildtree(pre);
    root->right = buildtree(pre);

    return root;    
}

void inOrder(node *root){

    if(root == NULL) return;
    
    inOrder(root->left);
    printf("%d ",root->data);
    inOrder(root->right);

}
int main(){

    int pre[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node *root = buildtree(pre);

    inOrder(root);

}