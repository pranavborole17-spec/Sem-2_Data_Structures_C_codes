#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *left,*right;
}node;

int idx = -1;
node *buildtree(int pre[]){
    
    idx++;
    if(pre[idx] == -1) return NULL;//base condn

    node *root = malloc(sizeof(node));
    root->data = pre[idx];
    root->left = buildtree(pre);
    root->right = buildtree(pre);

    return root;
}
int max(int a,int b){
    if(a >= b) return a;
    else return b;
}
int height(node *root){
     
    if(root == NULL) return 0;

    int left = height(root->left);
    int right = height(root->right);

    return max(left,right) + 1;
}

int main(){
    
    int pre[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node *root = buildtree(pre);
    printf("%d",height(root));

    return 0;
}