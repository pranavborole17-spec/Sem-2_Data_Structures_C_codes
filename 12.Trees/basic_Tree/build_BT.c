#include<stdio.h>
#include<stdlib.h>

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

int idx = -1 ;
node  *buildTree(int pre[]){ 
    idx++;
    if(pre[idx] == -1) return NULL;
    
    node *root = createNode(pre[idx]);
    root->left = buildTree(pre);
    root->right = buildTree(pre);

    return root;

}
int main(){
 
    int pre[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node *root = buildTree(pre);

    printf("%d\n",root->data); 
    printf("%d\n",root->left->data);
    printf("%d\n",root->right->data);
    printf("%d\n",root->left->left->data);
    printf("%d\n",root->right->right->data);


    return 0;
}