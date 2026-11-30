#include<stdio.h>

void countsort(int arr[],int n,int pos){

    int freq[10] = {0};
    
    for(int i=0;i<n;i++){
        freq[(arr[i]/pos)%10]++;
    }

    for(int i=1;i<n;i++){
        freq[i] += freq[i-1];
    }

    int ans[n];
    for(int i=n-1;i>=0;i--){

        ans[--freq[(arr[i]/pos)%10]] = arr[i];
    }

   for(int i = 0; i < n; i++){
        arr[i] = ans[i];
    }
}

void radixsort(int arr[],int n){

    int max = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    for(int pos=1; max/pos > 0; pos *= 10){

        countsort(arr,n,pos);
    }
}

int main(){

    int arr[] = {234,4,12,123,567,98,1};
    int n = sizeof(arr)/sizeof(arr[0]);

    radixsort(arr,n);

    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}