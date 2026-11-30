#include<stdio.h>
typedef int* int_pointer;
int main(){
    // without typedef decleration
    // int x=2,y=6;
    // int* a = &x,b = &y;ERROR // int* a and int b;

    int x=2,y=9;
    int_pointer *a = &x,b = &y;
    printf("%p\n",a);
    printf("%p",b);
    


    return 0;
}