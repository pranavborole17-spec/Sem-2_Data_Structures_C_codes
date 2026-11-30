#include<stdio.h>
int main(){
    typedef struct cricketerinfo{
        char name[20];
        int age;
        int matches;
        float avg;
    }info;

    info arr[2];
    for(int i=0;i<2;i++){
        scanf(" %[^\n]",arr[i].name);
        
        scanf("%d",&arr[i].age);
        
        scanf("%d",&arr[i].matches);
       
        scanf("%f",&arr[i].avg);

    }
    for(int i=0;i<2;i++){
        printf("%s",arr[i].name);
        printf("%d",arr[i].age);
        printf("%d",arr[i].matches);
        printf("%f",arr[i].avg);
    }
    return 0;

}