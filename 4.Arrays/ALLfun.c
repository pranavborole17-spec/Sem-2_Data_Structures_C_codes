#include<stdio.h> 

void insert_at_pos(int arr[],int pos,int *size,int data){

    for(int i=(*size);i>=pos;i--){
        arr[i] = arr[i-1];
    }
    arr[pos-1] = data;
    (*size)++;
}

void delete_at_pos(int arr[],int pos,int *size){

    for(int i = pos-1;i<(*size)-1;i++){
        arr[i] = arr[i+1];
    }
    (*size)--;
}

void display(int arr[],int size){
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main(){

   int arr[] = {8,2,45,31,1,67,9};
   int size = sizeof(arr)/sizeof(arr[0]);

    int pos = 6,data = 10;
    insert_at_pos(arr,pos,&size,data);
    display(arr,size);


    pos = 3;
    delete_at_pos(arr,pos,&size);
    display(arr,size);


    return 0;
}