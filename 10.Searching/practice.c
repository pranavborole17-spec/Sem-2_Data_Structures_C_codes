#include<stdio.h>
int binary(int arr[],int st,int end,int ele){

    int mid = st + (end-st)/2;

    while(st <= end){
        if(ele > arr[mid]){
            return binary(arr,mid+1,end,ele);
        }
        else if(ele < arr[mid]){
            return binary(arr,st,mid-1,ele);
        }
        else{
            return mid;
        }
    }
    return -1;
}


int main(){

    int arr[] = {3,4,6,7,12,16,19,20};
    int size = sizeof(arr)/sizeof(arr[0]);

    int st = 0;
    int end = size - 1;
    int ele = 12;
    int idx = binary(arr,st,end,ele);

    printf("Pos = %d",idx+1);
    return 0;
}