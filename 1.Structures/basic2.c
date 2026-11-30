#include<stdio.h>
int main(){

    struct employee{
        char name;
        int emp_id;
        int salary;
    }emp1,emp2,emp3;

    //define before
    
    emp1.emp_id = 23;
    emp1.name = 'c';
    emp2.salary = 120;
    emp3.name = 'A';

    printf("%c",emp1.name);


    return 0;
}