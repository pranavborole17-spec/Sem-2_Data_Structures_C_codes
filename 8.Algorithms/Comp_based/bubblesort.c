#include<stdio.h>

void swap(int *a,int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main(){

    int n;
    scanf("%d",&n);
    int arr[n];

    int i=0;
    while(i!=n){
        scanf("%d",&arr[i]);
        i++;
    } 

    for(int i=0;i<n;i++){
        
        for(int j=0;j<n-1;j++){
        
            if(arr[j] > arr[j+1]){
                swap(&arr[j],&arr[j+1]);
            }
        }       
    }
    printf("\n");

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}