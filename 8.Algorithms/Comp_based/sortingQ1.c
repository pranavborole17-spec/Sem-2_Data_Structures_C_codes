#include<stdio.h>
int main(){

int target = 10;
int arr[7] = { 1,2,3,4,8,9,10};//arr sorted

int i = 0, j = 7 - 1;
while(i<j){

    if(arr[i] + arr[j] == target){
        printf("%d %d\n",arr[i],arr[j]);
        i++;
        j--;
       
     }
    else if(arr[i] + arr[j] > target){
        j--;
    }
    else{
        i++;
    }
}
return 0;
}