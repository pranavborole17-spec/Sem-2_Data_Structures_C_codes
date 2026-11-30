#include<stdio.h>
#include<limits.h>

void countsort(int arr[],int n){
    //max ele
    int max = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i] > max){
            max = arr[i];
        }
    } 

    int freq[max + 1];
    
    
    for(int i=0; i<max+1 ;i++){//
        freq[i] = 0;
    }

    for(int i=0;i<n ;i++){//freq
        freq[arr[i]]++;
    }

    for(int i=1;i<max+1;i++){//cumulative freq
        freq[i] += freq[i-1];
    }

    int ans[n];
    for(int i = n-1 ;i>=0;i++){
        
         ans[--freq[arr[i]]] = arr[i];
    }

    for(int i = 0; i < n; i++){
        arr[i] = ans[i];
    }
}
int main(){

    int arr[] = {2,1,4,0,3,1,9 };
    int n = sizeof(arr)/sizeof(arr[0]);

    countsort(arr,n);

    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}