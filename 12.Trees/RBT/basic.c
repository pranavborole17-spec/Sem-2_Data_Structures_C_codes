#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define RED 1
#define BLACK 0

typedef struct node{
    int data;
    int color;
    struct node *left,*right,*parent;
}node;

node *root = NULL;
node *NIL;


node *createNode(int val){

    node *newNode = malloc(sizeof(node));
    newNode->data = val;
    newNode->color = RED;
    newNode->left = newNode->right = newNode->parent = NIL;
}

void fixInsert(node *current){

    while(current->parent->color == RED){

        node *parentNode = current->parent;
        node *grandparent = parentNode->parent;
        node *uncle;

        //parent is left child
        if(parentNode == grandparent->left){
            uncle = grandparent->right;
        

        //Uncle is RED -> Color Flip
            if(uncle->color == RED){
                parentNode->color = BLACK;
                uncle->color = BLACK;
                grandparent->color = RED;

                current = grandparent;
            }
            else{
                //LR
                if(current == parentNode->right){
                    current = parentNode;
                    leftrotate(current);   
                }
                //LL
                parentNode->color = BLACK;
                grandparent->color = RED;
                rightrotate(grandparent);
                
            }
        }

        //parent is right child
        else{
            node *uncle = grandparent->left;

            //uncle is red
            if(uncle->color == RED){
                parentNode->color = BLACK;
                grandparent->color = RED;
                uncle->color = BLACK;

                current = grandparent;
            }
            else{
                //RL
                if(current == parentNode->left){
                    current = parentNode;
                    rightrotate(current);
                }
                //RR
                parentNode->color = BLACK;
                grandparent->color = RED;
                leftrotate(grandparent);
            }
        }
    }
    root->color = BLACK;
}

void insert(int val){

    node *newNode = createNode(val);
    node *parent = NIL;
    node *current = root;

    while(current != NIL){
        
        parent = current;

        if(newNode->data < current->data)
             current = current->left;
        else 
            current = current->right;
    }
    
    newNode->parent = parent;

    if(parent == NIL)
        newNode = root;
    else if(newNode->data < parent->data)
        parent->left = newNode;
    else
        parent = parent->right;

    fixInsert(current);

}

int main(){
 
    node *NIL = malloc(sizeof(node));
    NIL->color = BLACK;
    NIL->left = NIL->right = NIL->parent = NULL;

    root = NIL;

    insert(20);
    insert(10);
    insert(1);
    insert(23);
    insert(19);


    return 0;
}