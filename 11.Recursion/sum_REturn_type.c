#include<stdio.h>
int sum(int n){
    if (n == 0) return  0;
    return n + sum(n-1);
}
int main(){
    int n;
    scanf("%d",&n);

    int ans = sum(n);
    printf("%d",ans);

    return 0;
}
void dfs(int n, int start, graph[max][max]){
    
}