#include<stdio.h>
#include<stdlib.h>


//preOrder == root,left,right

typedef struct node{
    int data;
    struct node *left;
    struct node *right;
}node;

// node *createNode(int data){
//     node *newNode = malloc(sizeof(node));
//     newNode->data = data;
//     newNode->left = NULL;
//     newNode->right = NULL;

//     return newNode;
// }

int idx = -1;
node *buildtree(int pre[]){
    idx++;
    if(pre[idx] == -1) return NULL;//base case
    
    // node *root = createNode(pre[idx]);

    node *root = malloc(sizeof(node));
    root->data = pre[idx];
    root->left = buildtree(pre);
    root->right = buildtree(pre);

    return root;
}

void preorder(node *root){

    if(root == NULL) return;//base case

    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);

}


int main(){


    int pre[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    node *root = buildtree(pre);
    preorder(root);
    return 0;
}
