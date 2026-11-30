#include<stdio.h>
void merge(int arr[],int st,int mid,int end){

    int left_length =  mid+1 - st;
    int right_length = end - mid;

    int L[left_length] , R[right_length];

    for(int i=0;i< left_length;i++){
        L[i] = arr[st + i];
    }

    for(int j=0;j<right_length;j++){
        R[j] = arr[mid+1 + j];
    }
    
    int i=0,j=0,k=st;
    while(i < left_length && j < right_length){
        
        if(L[i] <= R[j]){ 
            arr[k++] = L[i++];
        }
        else{
            arr[k++] = R[j++];
        }
    }

    while(i < left_length){
        arr[k++] = L[i++];
    }

    while(j < right_length){
        arr[k++] = R[j++];
    }

}
void mergesort(int arr[],int st,int end){

    if(st < end){

        int mid = (st + end)/2;
        mergesort(arr,st,mid);
        mergesort(arr,mid+1,end);

        merge(arr,st,mid,end);
    }
}

int main(){

    int arr[] = {12,31,35,8,32,17};
    int size = sizeof(arr)/sizeof(arr[0]);
    int st = 0;
    int end = size-1;


    mergesort(arr,st,end);

    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
       
     
    return 0;
} 