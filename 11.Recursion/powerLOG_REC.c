#include<stdio.h>
int power(int a,int b){

    if(b == 0) return 1;
    
    if(b%2 == 0)
    return power(a,b/2)*power(a,b/2);
    
    else
    return power(a,b/2) * power(a,b/2+1); // pow(a,b/2)*pow(a,b/2)*a
}
int main(){

    int a;
    scanf("%d",&a);
    int b;
    scanf("%d",&b);
   
    printf("%d",power(a,b));

    return 0;
}