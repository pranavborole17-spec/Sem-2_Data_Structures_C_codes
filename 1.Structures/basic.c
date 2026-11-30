#include<stdio.h>
#include<string.h>
int main(){
 struct employee{//user defined data type
    double emp_id;
    char name[1000];
    float salary;
 };

 struct employee slave;// employee = class
                        // slave = objects

//WRONG slave.name = 'Pranav';

 strcpy(slave.name,"Pranav");
 slave.emp_id = 202525015;
 slave.salary = 2000;

printf("%f\n",slave.salary);
printf("%s\n",slave.name);

 struct employee slave1;

 strcpy(slave1.name,"Priya");
 
 printf("Employee id:\n");
 scanf("%lf",&slave1.emp_id);
 
 slave.salary = 3000;

printf("%lf",slave1.emp_id);


    return 0;
}