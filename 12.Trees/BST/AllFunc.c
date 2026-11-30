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

    if(root == NULL)  return createnode(val);

    if(val < root->data){
        root->left = insert(root->left,val);
    }
    else {
        root->right = insert(root->right,val);
    }

    return root;
}

node *buildBST(int a[],int n){

    node *root = NULL;
    for(int i=0;i<n;i++){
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

bool search(node *root,int key){

    if (root == NULL) return false;

    if(key < root->data)  return search(root->left,key);

    else if(key > root->data)  return search(root->right,key);


    else return true;
   
}
node *getIS(node *root){//IS will be the left most node 
    //in this function we are already in the right subtree

    while(root != NULL && root->left != NULL){
        root = root->left;
    }

    return root;
}

node *delete(node *root,int val){

    if(root == NULL) return NULL;

    if(val < root->data) 
        root->left = delete(root->left,val);

    else if(val > root->data)
        root->right = delete(root->right,val);

    else{

        if(root->left == NULL){
            node *temp = root->right;
            free(root);
            return temp;
        }

        else if(root->right == NULL){
            node *temp = root->left;
            free(root);
            return temp;
        }

        else{

            node *IS = getIS(root->right);//IS will be finded in right subtree
            root->data = IS->data;
            root->right = delete(root->right,IS->data);
        }
    }

    return root;
}

int main(){

    int a[] = {3,2,1,5,6,4};
    int n = sizeof(a)/sizeof(a[0]);

    node *root = buildBST(a,n);

    inorder(root);
    printf("\n");

    if(search(root,5)){
        printf("Found\n");
    }
    else{
        printf("Not Found\n");
    }

    inorder(root);
    printf("\n");
    

    delete(root,5);
    inorder(root);

    return 0;
}