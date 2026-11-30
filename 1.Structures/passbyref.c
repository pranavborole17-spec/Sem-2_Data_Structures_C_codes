#include<stdio.h>
#include<string.h>
typedef struct person{
    int age;
    int gf;
    int friends;
    char name[20];
}person;

void change(person *x){

    x->age = 11; // (*p).age = 11 
    x->friends = 5;
    x->gf = 3;
    strcpy(x->name,"NAMNAN");
    return;
}
int main(){

    person p1 = {12,2,4,"Prsnsv"};//give order wise as per struct
    // p1.age = 23;
    // p1.friends = 3;
    // p1.gf = 1;

    
    printf("%d\n",p1.age);
    printf("%d\n",p1.friends);
    printf("%d\n",p1.gf);
    printf("%s\n",p1.name);

    change(&p1);
    
    printf("%d\n",p1.age);
    printf("%d\n",p1.friends);
    printf("%d\n",p1.gf);
    printf("%s\n",p1.name);



return 0;
}