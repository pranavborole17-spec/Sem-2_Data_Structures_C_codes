#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *left,*right;
}node;

node *createnode(int val){
    node *newnode = malloc(sizeof(node));
    newnode->data =  val;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}
node *insert(node *root,int val){

    if(root == NULL) return createnode(val); //BASE condn

    if(val < root->data)
      root->left = insert(root->left,val);
    
    else
      root->right = insert(root->right,val);
      
    return root;
}
 
node *buildBST(int arr[],int size){

    node *root = NULL;

    for(int i=0;i<size;i++){
        root = insert(root,arr[i]);
    }
    
    return root;
}

void inOrder(node *root){
    
    if(root == NULL) return;

    inOrder(root->left);
    printf("%d ",root->data);
    inOrder(root->right);
}
int main(){

    int arr[] = {3,2,1,5,6,4};
    int size = sizeof(arr)/sizeof(arr[0]);


    node *root = buildBST(arr,size); 
    inOrder(root);

    return 0;
}