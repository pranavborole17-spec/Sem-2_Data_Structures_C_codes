#include<stdio.h>
int main(){
    int n;
    printf("enter no of elements :");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int count = 0;
    for(int i=0;i<n;i++){
        count = count + arr[i];
    }

    float avg = (float)count/(float)n;
    printf("Avg of Array :%f",avg);

    return 0;
}