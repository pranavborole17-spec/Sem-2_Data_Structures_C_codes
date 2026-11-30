#include<Stdio.h>
//1 or 2 steps
 int c = 0;
int stair_ways(int n){
    
    // if(n == 1) return 1;
    // if(n == 2) return 2;
    if(n <= 2) return n; // valid only for 2 steps 
    return stair_ways(n-1) + stair_ways(n-2);
}
int main(){

    int n;
    scanf("%d",&n);

    printf("%d\n",stair_ways(n));
    return 0;
}