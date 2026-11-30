#include<stdio.h>
#include<stdbool.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp; 
}
int main(){

    int arr[]={9,3,2,10,11,1,34};
    int n = 7;
    for(int i=0; i<n ;i++){
        bool flag = true;
        for(int j=0; j<n-1-i ;j++){
                if(arr[j] > arr[j+1]){    
                swap(&arr[j],&arr[j+1]);
                flag = false;
            }
        }
        if(flag == true){
            break;
        }
    }

    int i = 0;
    while(i!=n){
        printf("%d ",arr[i]);
        i++;
    }
}