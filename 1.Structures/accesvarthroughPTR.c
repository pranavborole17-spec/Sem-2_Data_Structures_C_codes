#include<stdio.h>
typedef struct person{
    int age;
    float weight;
    int gf;
    int friends;
}person;

int main(){

    person p1;
    // p1.age = 14;
    // p1.weight = 55; (instead of this use ptr)

    person *x = &p1;

    (*x).weight = 55;// p1.weight
    printf("%f",p1.weight); 



    return 0;
}
