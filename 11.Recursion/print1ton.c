#include<stdio.h>
void increasing(int x,int n ){

    if(x > n) return;

    printf("%d\n",x);
    increasing(++x,n);// x+1

    return ;
}
int main(){

    int n;
    scanf("%d",&n);

    increasing(1,n);

    return 0;
}