#include<stdio.h>
int maze(int cr,int cc,int er,int ec){

    int rightWays = 0;
    int downWays = 0;
    
    //currentRow,currentColn,endRow,endColumn
    if(cr == er && cc == ec) return 1;
    if(cr == er){ // only rightWays CALL
        rightWays += maze(cr,cc+1,er,ec);
    }
    else if(cc == ec){ //only downWays CALL
        downWays += maze(cr+1,cc,er,ec);   
    }
    else{
     rightWays = maze(cr,cc+1,er,ec);
     downWays = maze(cr+1,cc,er,ec);
    }
    int totalWays = rightWays + downWays;

    return totalWays; 
}
int main(){
    
    int n;//rows
    scanf("%d",&n);

    int m;//colmns
    scanf("%d",&m);

    printf("%d",maze(1,1,n,m));

    return 0;
}