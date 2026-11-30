#include<stdio.h>
void swap(int *ptr,int *ptr1){
    int temp = *ptr;
    *ptr = *ptr1;
    *ptr1 = temp;
    return;
}

int main(){
int a,b;
scanf("%d",&a);
scanf("%d",&b);

int *ptr = &a;
int *ptr1 = &b;
swap(&a,&b);
printf("a = %d\nb = %d",a,b);

    return 0;
}