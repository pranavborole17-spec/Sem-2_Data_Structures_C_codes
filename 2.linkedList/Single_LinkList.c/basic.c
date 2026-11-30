#include<stdio.h>
int main(){
//representing a single node in linked list
struct node{
    int data;
    struct node *link;
};
//the above structure is callled self referential structure(Node)

struct node{
    // data_type member1;
    // data_type member1;
    // .
    // .
    // .
    struct node *link; 
};




    return 0;
}