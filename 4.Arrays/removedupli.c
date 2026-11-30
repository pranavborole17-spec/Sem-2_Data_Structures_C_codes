#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
int store = -1;
for(int i=0;i<n;i++){
    
    for(int j=i+1;j<n;j++){
        if(arr[i] == arr[j]){
            store = j;
            break;
        }
    }
    if(store != -1){
        break;
    }
    if(store == -1){
        printf("Element not found");
    }
}


for(int i=store;i<n-1;i++){
    arr[i] = arr[i+1];    
}
for(int i=0;i<n-1;i++){
    printf("%d ",arr[i]);
}



    return 0;
}