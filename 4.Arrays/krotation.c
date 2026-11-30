#include<stdio.h>
int main(){

   int arr[] = {8,2,45,31,1,67,9};
   int size = sizeof(arr)/sizeof(arr[0]);
   int k = 2;

    for(int i=0;i<k;i++){
       
        int last = arr[size-1];
       
        for(int j=size-1;j>0;j++){
            arr[j] = arr[j-1];
        }
        arr[0] = last;
    }
    
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}