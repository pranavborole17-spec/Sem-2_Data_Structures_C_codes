#include<stdio.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int arr[],int n,int i){

    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    //left child larger than root
    if(left < n && arr[left] > arr[largest]){
        largest = left;
    }

    //right child larger than root
    if(right < n && arr[right] > arr[largest]){
        largest = right;
    }

    //if largest is not root
    if(largest != i){
        swap(&arr[i],&arr[largest]);
        
        heapify(arr,n,largest);
    }

}

void heapsort(int arr[],int n){
      for(int i= n-1 ;i>0;i--){

        swap(&arr[0],&arr[i]);
        heapify(arr,i,0); // 0 is index of largest ele in the MAX 
                          // i size of heap,0 is kaha se heapify karna hai
                         
    }
}

void build_heap(int arr[],int n){

    
    for(int i = n/2 - 1; i>=0; i--){//NON leaf nodes
        heapify(arr,n,i);
    }

    heapsort(arr,n);
}

// (0) -- [n/2]-1 non leaf nodes
// [n/2]-- (n-1)  leaf nodes

int main(){

    int arr[] = {5,4,1,2,6};
    int n = sizeof(arr)/sizeof(arr[0]);

    build_heap(arr,n);

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}