#include<stdio.h>
int main(){

int n;
scanf("%d",&n);

int arr[n],ele;

for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}

scanf("%d",&ele);
int index = 0;
for(int i=0;i<n;i++){
    if(ele == arr[i]){
    index = i;
    break;//for last occ no break
    }
}
printf("%d",index);
    return 0;
}