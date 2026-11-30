#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    int height;
    struct node *left,*right;
}node;

node *createnode(int val){
    node *newnode = malloc(sizeof(node));
    newnode->data = val;
    newnode->left = NULL;
    newnode->right = NULL;
    newnode->height = 1;

    return newnode;
}

int height(node *root){  
    if(root == NULL) return 0;
    else  return root->height;
}

int max(int a,int b){
    if(a > b) return a;
    else return b;
}

node *rightRotate(node *root){

    node *newRoot = root->left;
    node *TS = newRoot->right;

    newRoot->right = root;
    root->left = TS;

    // root is now lower after rotation
    root->height = 1 + max(height(root->left),height(root->right));
   
    //newroot is now Higher 
    newRoot->height = 1 + max(height(newRoot->left),height(newRoot->right));
    
    return newRoot;
}

node *leftRotate(node *root){
//TS = transferSubtree = the subtree that would get lost during rotation, 
//so we temporarily save it and attach it back in the correct place
   
    node *newRoot = root->right; // right child  becames root
    node *TS = newRoot->left;  // 

    newRoot->left = root; 
    root->right = TS;

    root->height = 1 + max(height(root->left),height(root->right));
    newRoot->height = 1 + max(height(newRoot->left),height(newRoot->right));

    return newRoot;
}

node *insert(node *root,int val){

    if(root == NULL) return createnode(val);

    if(val < root->data)
        root->left = insert(root->left,val);
    
    else if(val > root->data)
        root->right = insert(root->right,val);

    else
        return root;

    root->height =  1 + max(height(root->left),height(root->right));

    int BF;
    
    if(root == NULL)  BF = 0; 
    
    else BF = height(root->left) - height(root->right); 
    
    //LL
    if(BF > 1 && val < root->left->data)
        return rightRotate(root);

    //RR
    if(BF < -1 && val > root->right->data)
        return leftRotate(root);

    //LR
    if(BF > 1 && val > root->left->data){
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    //RL
    if(BF < -1 && val < root->right->data){
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

void preOrder(node *root){

    if(root == NULL) return;

    printf("%d ",root->data);
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(node *root){
    if(root == NULL) return;

    inOrder(root->left);
    printf("%d ",root->data);
    inOrder(root->right);
}
int main(){

    node *root = NULL; 

    root = insert(root, 30);
    root = insert(root, 2);
    root = insert(root, 10);
    root = insert(root, 31);

    printf("Preorder:\n");
    preOrder(root);
    printf("\n");

    printf("InOrder:\n");
    inOrder(root);


return 0;
}