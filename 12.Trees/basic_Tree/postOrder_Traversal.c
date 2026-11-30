#include<stdio.h>
#include<stdlib.h>

//postOrder = left,right,root

typedef struct node{
    int data;
    struct node *left,*right;
}node;

int idx = -1;
node *buildtree(int pre[]){
    
    idx++;
    if(pre[idx] == -1) return NULL;
    
    node *root = malloc(sizeof(node));
    root->data = pre[idx];
    root->left = buildtree(pre);
    root->right = buildtree(pre);

    return root;
}

void postOrder(node *root){

    if(root == NULL) return;

    postOrder(root->left);
    postOrder(root->right);
    printf("%d ",root->data);

}
int main(){

    int pre[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node *root = buildtree(pre);

    postOrder(root);

    return 0;
}