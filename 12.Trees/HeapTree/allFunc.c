#include<stdio.h>
void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int a[],int n,int i){

    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n && a[left] > a[largest])
        largest = left;
    
    if(right < n && a[right] > a[largest])
        largest = right;

    if(largest != i){ 
        swap(&a[i],&a[largest]);
        heapify(a,n,largest);
    }
}//Formation of MAX heap


void buildheap(int a[],int n){
    for(int i = n/2-1 ; i>=0 ;i--){//NON Leaf Nodes
        heapify(a,n,i);
    } 
}

void inorder(int a[],int n,int i){
    
    if(i >= n) return;

    inorder(a,n,2*i+1);
    printf("%d ",a[i]);
    inorder(a,n,2*i+2);
    
}
void heapsort(int a[],int n){
    for(int i = n-1 ; i>0 ;i--){
        swap(&a[0],&a[i]);  
        heapify(a,i,0);// 0 is the index of Largest ele in MAX heap
                       //i size of heap,0 is kaha se heapify karna hai
    }
}

// (0) -- [n/2]-1 non leaf nodes
// [n/2] -- (n-1) leaf nodes

void display(int a[],int n){
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}


int insert(int a[],int n,int val){

    a[n] = val; //new value at end
    int i = n;
    n++;    // size increases

    while(i > 0 && a[(i-1)/2] < a[i]){  //parent < child
       
        // child is at i
        // then parent is at (i-1)/2

        swap(&a[(i-1)/2],&a[i]);   //swap 
        i = (i-1)/2;                //move up
    }
    return n;
}

int delete(int a[],int n){//removing max ele that is a[i] i=0;

    int root = a[0];
    
    a[0] = a[n-1]; // last ele to root
    n--; 

    heapify(a,n,0);

    return n;
}
int main(){

    int a[20] = {3,2,1,5,6,4};
    int n = 6;

    buildheap(a,n);
    // heapsort(a,n);
    // inorder(a,n,0);
    display(a,n);
    printf("\n");
    
    n = insert(a,n,9);
 
    display(a,n);
    printf("\n");

    n = delete(a,n);
    display(a,n);
    
    return 0;
}