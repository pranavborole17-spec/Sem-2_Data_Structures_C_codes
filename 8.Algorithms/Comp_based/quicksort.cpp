#include<iostream>
#include<vector>
using namespace std;

void swap(int *a, int *b){
    int c = *a;
    *a = *b;
    *b = c;
}
int partition(vector<int> &a, int st, int end){
 
    int i = st;
    int j = end;

    int piv = a[st];

    while(i < j){
        while(i<=end && a[i] <= piv){
            i++;
        }
        while(j>=st && a[j] >= piv){
            j--;
        }
        if(i < j){
            swap(&a[i],&a[j]);
       }
    
    }

    swap(&a[st], &a[j]);

return j;

}
void quickSort(vector<int> &a, int st, int end){

    if(st <= end){
 
        int pivIdx = partition(a, st, end);
        quickSort(a, st, pivIdx - 1);
        quickSort(a, pivIdx+1, end);

    }
}

int main(){

    vector<int> a = {5,3,1,0,9,2};
    

    quickSort(a, 0, a.size()-1);

    for(int i=0; i<a.size(); i++){
    cout<<a[i]<<" ";
    }

    return 0;
}

