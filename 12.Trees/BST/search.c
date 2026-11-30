#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct node{
    int data;
    struct node *left,*right;
}node;

node *createnode(int val){
    node *newnode = malloc(sizeof(node));
    newnode->data = val;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

node *insert(node *root,int val){

    if(root == NULL) return createnode(val);

    if(val < root->data)
        root->left = insert(root->left,val);
    else
        root->right = insert(root->right,val);

    return root;
}

node *buildBST(int a[],int size){

    node *root = NULL;
    for(int i=0;i<size;i++){
        root = insert(root,a[i]);
    }

    return root;
}

void inorder(node *root){

    if(root == NULL) return;
    
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);

}

bool search(node *root,int key){//O(logn)

    if(root == NULL) return false;

    if(root->data == key) return true;

    if(key < root->data) 
        search(root->left,key);
    
    else
        search(root->right,key);

}
int main(){

    int a[] = {3,2,1,5,6,4};
    int size = sizeof(a)/sizeof(a[0]);

    node *root = buildBST(a,size);
  
    int ele;
    scanf("%d",&ele);

    if(search(root,ele))
        printf("%d Found\n",ele);
    else
        printf("Not Found\n");

    inorder(root);

    return 0;
}