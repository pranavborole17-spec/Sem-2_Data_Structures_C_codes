#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int max = INT_MIN;
    int max2; 
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max2 = max;
            max = arr[i];
            
        }
    }
    printf("%d ",max2);
    return 0;
}