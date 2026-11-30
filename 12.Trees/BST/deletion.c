#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct node{
    int data;
    struct  node *left,*right;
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

bool search(node *root,int key){

    if(root == NULL) return false;

    if(root->data == key) return true;

    if(key < root->data)
        return search(root->left,key);
    else
       return search(root->right,key);
}

node *buildBST(int a[],int n){

    node *root = NULL;
    for(int i=0;i<n;i++){
        root = insert(root,a[i]);
    }
    return root;
}
 
void inOrder(node *root){
    
    if(root == NULL) return;

    inOrder(root->left);
    printf("%d ",root->data);
    inOrder(root->right);

}

node *getIS(node *root){// IS == left most node in right subtree
                        //right subtree of the ele we want to delete there left most element
   
    while(root != NULL && root->left != NULL){
        root = root->left;
    }
    return root;    
}

node *delete(node *root,int ele){

    if(root == NULL) return NULL;

    if(ele < root->data) 
        root->left = delete(root->left,ele);
    
    else if(ele > root->data)
        root->right = delete(root->right,ele);

    else{
        //key == root
        //IS = InOrder Successor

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
        else {//2 children
            node *IS = getIS(root->right);
            root->data = IS->data;
            root->right = delete(root->right,IS->data);
        }  
    }
    return root;
}

int main(){

    int a[] = {3,2,1,5,7,4,6};
    int n = sizeof(a)/sizeof(a[0]);

    node *root = buildBST(a,n);

    inOrder(root);
    printf("\n");

    int ele;
    scanf("%d",&ele);

    delete(root,ele);
    inOrder(root);
    printf("\n");

    int key;
    scanf("%d",&key);

    if(search(root,key))
        printf("Found\n");
    else
        printf("Not Found\n");

    return 0;
}