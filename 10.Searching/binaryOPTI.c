#include<stdio.h>

int binary_search(int arr[],int target,int size){

    int st = 0, end = size - 1;
    int mid = 0;

    while(st <= end){
        mid = st + (end-st)/2;

        if(target < arr[mid]){
            end = mid - 1;
        }
        else if(target > arr[mid]){
            st = mid + 1;
        }
        else{
            return mid;
        }

    }
    return -1;
    
}

int main(){

    int arr[] = {-1,0,-1,3,6,9,11};
    int size = sizeof(arr)/sizeof(arr[0]);

    int target = -1;
    int res = binary_search(arr,target,size);

    if (res == -1){
        printf("Element Not found");
    } 
    else{
        printf("Element %d found at pos %d",target,res + 1);
    }
     


    return 0;
}