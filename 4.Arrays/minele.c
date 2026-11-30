#include<stdio.h>
#include<limits.h>
int main(){

    int arr[5] = {3,9,1,5,6};
    int n = 5;
    int min = arr[0];
    for(int i=0;i<n;i++){
        
        if(arr[i] < min){
            min = arr[i];
        }
    }

    printf("%d",min);

    return 0;
}