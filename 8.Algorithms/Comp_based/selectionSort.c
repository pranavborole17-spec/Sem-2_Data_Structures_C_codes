#include<stdio.h>
#include<stdbool.h>
#include<limits.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){

    int arr[7] = {7,6,5,4,3,2,1};
    int n = 7;

    for(int i=0;i<n;i++){
        
        int min = arr[i];
        int store = i;

          for(int j=i+1; j<n ; j++){
                if(arr[j] < min){
                    min = arr[j];
                    store = j;
                }
            }
        swap(&arr[i],&arr[store]);
    }

    int i = 0;
    while(i!=n){
       printf("%d ",arr[i]);    
    i++;
    }
    return 0;
}