#include<stdio.h>
int binary_search(int arr[],int st,int end,int ele){

    
    int mid = st + (end-st)/2;

    while(st <= end){

        if(ele > arr[mid]){
            return binary_search(arr,mid+1,end,ele);
        }
        else if(ele < arr[mid]){
            return binary_search(arr,st,mid-1,ele);
        }
        else{
            return mid;
        }
    }

return -1;
}

int main(){

    int arr[] = {3,4,5,6,7,8,9};
    int size = sizeof(arr)/sizeof(arr[0]);

    int ele;
    scanf("%d",&ele);
    int end = size -1;
    int st = 0;        

   int idx = binary_search(arr,st,end,ele);

    printf("Pos = %d",idx+1);
    return 0;
}
