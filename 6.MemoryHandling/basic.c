#include<stdio.h>
#include<stdlib.h>
int main(){

    int *ptr = (int*)malloc(4*sizeof(int));

    ptr++;
    printf("%d\n",*ptr);
    ptr++;
    printf("%d",*ptr);
    return 0;
}