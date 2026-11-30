#include<stdio.h>
#include<stdlib.h>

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

int count_nodes(node *root){
    
    if(root == NULL) return 0;
   
    int left = count_nodes(root->left);
    int right = count_nodes(root->right);

    return left + right + 1;
}

int main(){
      int pre[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
      node *root = buildtree(pre);
    
      printf("%d",count_nodes(root));

    return 0;
}